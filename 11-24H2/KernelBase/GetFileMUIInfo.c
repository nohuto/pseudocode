/*
 * XREFs of GetFileMUIInfo @ 0x180136FB0
 * Callers:
 *     <none>
 * Callees:
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180019720 (FreeLibrary.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     _FillBuffer @ 0x180137634 (_FillBuffer.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall GetFileMUIInfo(DWORD dwFlags, PCWSTR pcwszFilePath, PFILEMUIINFO pFileMUIInfo, DWORD *pcbFileMUIInfo)
{
  BOOL v6; // edi
  DWORD v7; // r15d
  ULONG v9; // ebx
  DWORD v10; // r14d
  __int64 p_dwFileType; // r12
  char v13; // al
  HMODULE Library; // rax
  int v15; // eax
  char *v16; // rcx
  char v17; // r12
  int v18; // r13d
  int v19; // r9d
  __int64 v20; // rax
  int v21; // eax
  int v22; // r9d
  __int64 v23; // rax
  int v24; // eax
  unsigned int v25; // r12d
  __int64 v26; // rax
  int v27; // r9d
  BOOL v28; // r12d
  __int64 v29; // rax
  int v30; // eax
  unsigned int v31; // r12d
  __int64 v32; // rax
  int v33; // r9d
  BOOL v34; // r12d
  __int64 v35; // rax
  int v36; // eax
  int v37; // eax
  unsigned int v38; // r12d
  BOOL v39; // r13d
  __int64 v40; // rax
  DWORD v41; // r10d
  int v42; // eax
  int v43; // r9d
  __int64 v44; // rax
  DWORD v45; // [rsp+34h] [rbp-35h]
  char v47; // [rsp+38h] [rbp-31h]
  BOOL v48; // [rsp+38h] [rbp-31h]
  PVOID Resource; // [rsp+40h] [rbp-29h] BYREF
  ULONG Size; // [rsp+48h] [rbp-21h] BYREF
  BOOL v51; // [rsp+4Ch] [rbp-1Dh]
  BOOL v52; // [rsp+50h] [rbp-19h]
  PIMAGE_RESOURCE_DATA_ENTRY ResourceDataEntry; // [rsp+58h] [rbp-11h] BYREF
  DWORD *v54; // [rsp+60h] [rbp-9h]
  PVOID BaseAddress; // [rsp+68h] [rbp-1h]
  _LDR_RESOURCE_INFO ResourceInfo; // [rsp+70h] [rbp+7h] BYREF

  v54 = pcbFileMUIInfo;
  ResourceDataEntry = 0LL;
  v6 = 1;
  Resource = 0LL;
  v7 = 72;
  Size = 0;
  v9 = 0;
  RtlSetLastWin32Error(0);
  if ( !pcwszFilePath )
    goto LABEL_11;
  if ( !pcbFileMUIInfo )
    goto LABEL_11;
  v10 = *pcbFileMUIInfo;
  if ( *pcbFileMUIInfo )
  {
    if ( !pFileMUIInfo )
      goto LABEL_11;
  }
  if ( v10 < 0x50 && pFileMUIInfo )
  {
    v6 = 0;
    v9 = 122;
    pFileMUIInfo = 0LL;
  }
  *pcbFileMUIInfo = 0;
  v52 = v6;
  v51 = v6;
  v45 = v10;
  if ( pFileMUIInfo )
  {
    if ( pFileMUIInfo->dwSize != v10
      || (p_dwFileType = (__int64)&pFileMUIInfo->dwFileType,
          memset_0(&pFileMUIInfo->dwFileType, 0, v10 - 8),
          !pFileMUIInfo->dwVersion) )
    {
LABEL_11:
      RtlSetLastWin32Error(0x57u);
      return 0;
    }
  }
  else
  {
    v10 = 72;
    p_dwFileType = 8LL;
  }
  v13 = 3;
  if ( dwFlags )
    v13 = dwFlags;
  v47 = v13;
  Library = LoadLibraryExW(pcwszFilePath, 0LL, 0x22u);
  BaseAddress = Library;
  if ( Library )
  {
    ResourceInfo.Language = 0LL;
    ResourceInfo.Type = (ULONG_PTR)L"MUI";
    ResourceInfo.Name = 1LL;
    v15 = LdrFindResourceEx_U(0x10u, Library, &ResourceInfo, 3u, &ResourceDataEntry);
    if ( v15 < 0 || !ResourceDataEntry )
    {
      if ( (v47 & 1) != 0 )
      {
        if ( pFileMUIInfo )
          *(_DWORD *)p_dwFileType = 1;
        else
          *v54 = 80;
        goto LABEL_133;
      }
      v9 = RtlNtStatusToDosError(v15);
LABEL_132:
      v6 = 0;
LABEL_133:
      FreeLibrary((HMODULE)BaseAddress);
      if ( v9 )
        RtlSetLastWin32Error(v9);
      return v6;
    }
    if ( LdrAccessResource(BaseAddress, ResourceDataEntry, &Resource, &Size) < 0 || (v16 = (char *)Resource) == 0LL )
    {
      v9 = 0;
      goto LABEL_132;
    }
    if ( *(_DWORD *)Resource != -20054323 )
    {
      v9 = 15102;
      goto LABEL_132;
    }
    v17 = v47;
    v18 = 2 * ((*((_DWORD *)Resource + 4) & 1) == 0);
    if ( pFileMUIInfo )
    {
      if ( (v47 & 1) != 0 )
        pFileMUIInfo->dwFileType = v18 + 2;
      if ( (v47 & 2) != 0 )
      {
        *(_OWORD *)pFileMUIInfo->pChecksum = *(_OWORD *)(v16 + 44);
        *(_OWORD *)pFileMUIInfo->pServiceChecksum = *(_OWORD *)(v16 + 28);
      }
    }
    if ( (v47 & 4) != 0 )
    {
      if ( v18 )
      {
        if ( v18 != 2 )
          goto LABEL_132;
        v19 = *((_DWORD *)v16 + 30);
        v20 = *((unsigned int *)v16 + 29);
        if ( (unsigned int)(v20 + v19) > *((_DWORD *)v16 + 1) && (int)v20 + v19 >= (unsigned int)v20 )
        {
LABEL_33:
          v9 = 193;
          goto LABEL_132;
        }
        if ( v19 )
        {
          v21 = FillBuffer(pFileMUIInfo, v10, &v16[v20]);
          v16 = (char *)Resource;
          if ( !v21 )
          {
            v7 = v10;
            if ( pFileMUIInfo )
              v9 = 122;
            v6 = 0;
            if ( !pFileMUIInfo )
              v6 = v51;
            goto LABEL_50;
          }
LABEL_41:
          pFileMUIInfo->dwLanguageNameOffset = 72;
          v7 = 0;
        }
      }
      else
      {
        v22 = *((_DWORD *)v16 + 32);
        v23 = *((unsigned int *)v16 + 31);
        if ( (unsigned int)(v23 + v22) > *((_DWORD *)v16 + 1) && (int)v23 + v22 >= (unsigned int)v23 )
          goto LABEL_33;
        if ( v22 )
        {
          v24 = FillBuffer(pFileMUIInfo, v10, &v16[v23]);
          v16 = (char *)Resource;
          if ( v24 )
            goto LABEL_41;
          v7 = v10;
          if ( pFileMUIInfo )
            v9 = 122;
          v6 = 0;
          if ( !pFileMUIInfo )
            v6 = v52;
        }
      }
    }
LABEL_50:
    v48 = v6;
    if ( (v17 & 8) != 0 )
    {
      if ( v18 )
      {
        if ( v18 != 2 )
          goto LABEL_132;
        v25 = *((_DWORD *)v16 + 24);
        v26 = *((unsigned int *)v16 + 23);
        if ( (unsigned int)v26 + v25 > *((_DWORD *)v16 + 1) && (unsigned int)v26 + v25 >= (unsigned int)v26 )
          goto LABEL_33;
        if ( v25 )
        {
          if ( v10 <= v45 )
          {
            v30 = FillBuffer(pFileMUIInfo, v10, &v16[v26]);
            v16 = (char *)Resource;
            if ( v30 )
            {
              pFileMUIInfo->dwTypeIDMUIOffset = v7;
              v7 = 0;
              pFileMUIInfo->dwTypeIDMUISize = v25 >> 2;
            }
            else
            {
              v7 = v10;
              if ( pFileMUIInfo )
                v9 = 122;
              v6 = 0;
              if ( !pFileMUIInfo )
                v6 = v48;
            }
          }
          else
          {
            v9 = 122;
            v6 = 0;
          }
        }
        v27 = *((_DWORD *)v16 + 22);
        v28 = v6;
        v29 = *((unsigned int *)v16 + 21);
        if ( (unsigned int)(v29 + v27) > *((_DWORD *)v16 + 1) && (int)v29 + v27 >= (unsigned int)v29 )
          goto LABEL_33;
        if ( v27 )
        {
          if ( v10 > v45 )
          {
            v9 = 122;
LABEL_115:
            v6 = 0;
            goto LABEL_123;
          }
          if ( !(unsigned int)FillBuffer(pFileMUIInfo, v10, &v16[v29]) )
          {
            if ( pFileMUIInfo )
              v9 = 122;
LABEL_119:
            v6 = 0;
            if ( !pFileMUIInfo )
              v6 = v28;
            goto LABEL_123;
          }
          goto LABEL_122;
        }
      }
      else
      {
        v31 = *((_DWORD *)v16 + 24);
        v32 = *((unsigned int *)v16 + 23);
        if ( (unsigned int)v32 + v31 > *((_DWORD *)v16 + 1) && (unsigned int)v32 + v31 >= (unsigned int)v32 )
          goto LABEL_33;
        if ( v31 )
        {
          if ( v10 <= v45 )
          {
            v36 = FillBuffer(pFileMUIInfo, v10, &v16[v32]);
            v16 = (char *)Resource;
            if ( v36 )
            {
              pFileMUIInfo->dwTypeIDMainOffset = v7;
              v7 = 0;
              pFileMUIInfo->dwTypeIDMainSize = v31 >> 2;
            }
            else
            {
              v7 = v10;
              if ( pFileMUIInfo )
                v9 = 122;
              v6 = 0;
              if ( !pFileMUIInfo )
                v6 = v48;
            }
          }
          else
          {
            v9 = 122;
            v6 = 0;
          }
        }
        v33 = *((_DWORD *)v16 + 22);
        v34 = v6;
        v35 = *((unsigned int *)v16 + 21);
        if ( (unsigned int)(v35 + v33) > *((_DWORD *)v16 + 1) && (int)v35 + v33 >= (unsigned int)v35 )
          goto LABEL_33;
        if ( v33 )
        {
          if ( v10 <= v45 )
          {
            v37 = FillBuffer(pFileMUIInfo, v10, &v16[v35]);
            v16 = (char *)Resource;
            if ( v37 )
            {
              pFileMUIInfo->dwTypeNameMainOffset = v7;
              v7 = 0;
            }
            else
            {
              v7 = v10;
              if ( pFileMUIInfo )
                v9 = 122;
              v6 = 0;
              if ( !pFileMUIInfo )
                v6 = v34;
            }
          }
          else
          {
            v9 = 122;
            v6 = 0;
          }
        }
        v38 = *((_DWORD *)v16 + 28);
        v39 = v6;
        v40 = *((unsigned int *)v16 + 27);
        if ( (unsigned int)v40 + v38 > *((_DWORD *)v16 + 1) && (unsigned int)v40 + v38 >= (unsigned int)v40 )
          goto LABEL_33;
        v41 = v45;
        if ( v38 )
        {
          if ( v10 <= v45 )
          {
            v42 = FillBuffer(pFileMUIInfo, v10, &v16[v40]);
            v16 = (char *)Resource;
            v41 = v45;
            if ( v42 )
            {
              pFileMUIInfo->dwTypeIDMUIOffset = v7;
              v7 = 0;
              pFileMUIInfo->dwTypeIDMUISize = v38 >> 2;
            }
            else
            {
              v7 = v10;
              if ( pFileMUIInfo )
                v9 = 122;
              v6 = 0;
              if ( !pFileMUIInfo )
                v6 = v39;
            }
          }
          else
          {
            v6 = 0;
            v9 = 122;
          }
        }
        v43 = *((_DWORD *)v16 + 26);
        v28 = v6;
        v44 = *((unsigned int *)v16 + 25);
        if ( (unsigned int)(v44 + v43) > *((_DWORD *)v16 + 1) && (int)v44 + v43 >= (unsigned int)v44 )
          goto LABEL_33;
        if ( v43 )
        {
          if ( v10 > v41 )
          {
            v9 = 122;
            goto LABEL_115;
          }
          if ( !(unsigned int)FillBuffer(pFileMUIInfo, v10, &v16[v44]) )
          {
            if ( pFileMUIInfo )
              v9 = 122;
            goto LABEL_119;
          }
LABEL_122:
          pFileMUIInfo->dwTypeNameMUIOffset = v7;
        }
      }
    }
LABEL_123:
    if ( v10 < 0x50 )
      v10 = 80;
    *v54 = v10;
    goto LABEL_133;
  }
  return 0;
}
