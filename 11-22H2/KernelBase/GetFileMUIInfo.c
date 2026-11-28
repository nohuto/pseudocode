/*
 * XREFs of GetFileMUIInfo @ 0x1801477C0
 * Callers:
 *     <none>
 * Callees:
 *     LoadLibraryExW @ 0x18002B5E0 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x18003E770 (FreeLibrary.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_180147E40 @ 0x180147E40 (sub_180147E40.c)
 */

BOOL __stdcall GetFileMUIInfo(DWORD dwFlags, PCWSTR pcwszFilePath, PFILEMUIINFO pFileMUIInfo, DWORD *pcbFileMUIInfo)
{
  BOOL v4; // edi
  ULONG v5; // ebx
  DWORD v7; // r15d
  DWORD v10; // r14d
  __int64 p_dwFileType; // r12
  int v13; // eax
  HMODULE Library; // rax
  int v15; // eax
  char *v16; // rcx
  int v17; // r13d
  int v18; // r9d
  __int64 v19; // rax
  int v20; // eax
  int v21; // r9d
  __int64 v22; // rax
  int v23; // eax
  unsigned int v24; // r12d
  __int64 v25; // rax
  int v26; // r9d
  BOOL v27; // r12d
  __int64 v28; // rax
  int v29; // eax
  unsigned int v30; // r12d
  __int64 v31; // rax
  int v32; // r9d
  BOOL v33; // r12d
  __int64 v34; // rax
  int v35; // eax
  int v36; // eax
  unsigned int v37; // r12d
  BOOL v38; // r13d
  __int64 v39; // rax
  DWORD v40; // r10d
  int v41; // eax
  int v42; // r9d
  __int64 v43; // rax
  DWORD v44; // [rsp+30h] [rbp-39h]
  DWORD v45; // [rsp+34h] [rbp-35h]
  PVOID Resource; // [rsp+38h] [rbp-31h] BYREF
  DWORD v47; // [rsp+40h] [rbp-29h]
  BOOL v48; // [rsp+44h] [rbp-25h]
  BOOL v49; // [rsp+48h] [rbp-21h]
  PIMAGE_RESOURCE_DATA_ENTRY ResourceDataEntry; // [rsp+50h] [rbp-19h] BYREF
  DWORD *v51; // [rsp+58h] [rbp-11h]
  PVOID BaseAddress; // [rsp+60h] [rbp-9h]
  ULONG Size; // [rsp+68h] [rbp-1h] BYREF
  _LDR_RESOURCE_INFO ResourceInfo; // [rsp+70h] [rbp+7h] BYREF

  ResourceDataEntry = 0LL;
  v4 = 1;
  v47 = dwFlags;
  v5 = 0;
  Resource = 0LL;
  v51 = pcbFileMUIInfo;
  v7 = 72;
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
    v4 = 0;
    v5 = 122;
    pFileMUIInfo = 0LL;
  }
  *pcbFileMUIInfo = 0;
  v49 = v4;
  v48 = v4;
  v45 = v10;
  if ( pFileMUIInfo )
  {
    if ( pFileMUIInfo->dwSize != v10
      || (p_dwFileType = (__int64)&pFileMUIInfo->dwFileType,
          memset(&pFileMUIInfo->dwFileType, 0, v10 - 8),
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
  if ( v47 )
    v13 = v47;
  v44 = v13;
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
      if ( (v44 & 1) != 0 )
      {
        if ( pFileMUIInfo )
          *(_DWORD *)p_dwFileType = 1;
        else
          *v51 = 80;
        goto LABEL_133;
      }
      v5 = RtlNtStatusToDosError(v15);
LABEL_132:
      v4 = 0;
LABEL_133:
      FreeLibrary((HMODULE)BaseAddress);
      if ( v5 )
        RtlSetLastWin32Error(v5);
      return v4;
    }
    if ( LdrAccessResource(BaseAddress, ResourceDataEntry, &Resource, &Size) < 0 || (v16 = (char *)Resource) == 0LL )
    {
      v5 = 0;
      goto LABEL_132;
    }
    if ( *(_DWORD *)Resource != -20054323 )
    {
      v5 = 15102;
      goto LABEL_132;
    }
    v17 = 2 * ((*((_DWORD *)Resource + 4) & 1) == 0);
    if ( pFileMUIInfo )
    {
      if ( (v44 & 1) != 0 )
        pFileMUIInfo->dwFileType = v17 + 2;
      if ( (v44 & 2) != 0 )
      {
        *(_OWORD *)pFileMUIInfo->pChecksum = *(_OWORD *)(v16 + 44);
        *(_OWORD *)pFileMUIInfo->pServiceChecksum = *(_OWORD *)(v16 + 28);
      }
    }
    if ( (v44 & 4) != 0 )
    {
      if ( v17 )
      {
        if ( v17 != 2 )
          goto LABEL_132;
        v18 = *((_DWORD *)v16 + 30);
        v19 = *((unsigned int *)v16 + 29);
        if ( (unsigned int)(v19 + v18) > *((_DWORD *)v16 + 1) && (int)v19 + v18 >= (unsigned int)v19 )
        {
LABEL_33:
          v5 = 193;
          goto LABEL_132;
        }
        if ( v18 )
        {
          v20 = sub_180147E40(pFileMUIInfo, v10, &v16[v19]);
          v16 = (char *)Resource;
          if ( !v20 )
          {
            v10 += v44;
            v7 = v10;
            if ( pFileMUIInfo )
              v5 = 122;
            v4 = 0;
            if ( !pFileMUIInfo )
              v4 = v48;
            goto LABEL_50;
          }
LABEL_41:
          pFileMUIInfo->dwLanguageNameOffset = 72;
          v7 = v44;
        }
      }
      else
      {
        v21 = *((_DWORD *)v16 + 32);
        v22 = *((unsigned int *)v16 + 31);
        if ( (unsigned int)(v22 + v21) > *((_DWORD *)v16 + 1) && (int)v22 + v21 >= (unsigned int)v22 )
          goto LABEL_33;
        if ( v21 )
        {
          v23 = sub_180147E40(pFileMUIInfo, v10, &v16[v22]);
          v16 = (char *)Resource;
          if ( v23 )
            goto LABEL_41;
          v10 += v44;
          v7 = v10;
          if ( pFileMUIInfo )
            v5 = 122;
          v4 = 0;
          if ( !pFileMUIInfo )
            v4 = v49;
        }
      }
    }
LABEL_50:
    v47 = v4;
    if ( (v44 & 8) != 0 )
    {
      if ( v17 )
      {
        if ( v17 != 2 )
          goto LABEL_132;
        v24 = *((_DWORD *)v16 + 24);
        v25 = *((unsigned int *)v16 + 23);
        if ( (unsigned int)v25 + v24 > *((_DWORD *)v16 + 1) && (unsigned int)v25 + v24 >= (unsigned int)v25 )
          goto LABEL_33;
        if ( v24 )
        {
          if ( v10 <= v45 )
          {
            v29 = sub_180147E40(pFileMUIInfo, v10, &v16[v25]);
            v16 = (char *)Resource;
            if ( v29 )
            {
              pFileMUIInfo->dwTypeIDMUIOffset = v7;
              v7 = v44;
              pFileMUIInfo->dwTypeIDMUISize = v24 >> 2;
            }
            else
            {
              v10 += v44;
              v7 = v10;
              if ( pFileMUIInfo )
                v5 = 122;
              v4 = 0;
              if ( !pFileMUIInfo )
                v4 = v47;
            }
          }
          else
          {
            v5 = 122;
            v4 = 0;
          }
        }
        v26 = *((_DWORD *)v16 + 22);
        v27 = v4;
        v28 = *((unsigned int *)v16 + 21);
        if ( (unsigned int)(v28 + v26) > *((_DWORD *)v16 + 1) && (int)v28 + v26 >= (unsigned int)v28 )
          goto LABEL_33;
        if ( v26 )
        {
          if ( v10 > v45 )
          {
            v5 = 122;
LABEL_115:
            v4 = 0;
            goto LABEL_123;
          }
          if ( !(unsigned int)sub_180147E40(pFileMUIInfo, v10, &v16[v28]) )
          {
            v10 += v44;
            if ( pFileMUIInfo )
              v5 = 122;
LABEL_119:
            v4 = 0;
            if ( !pFileMUIInfo )
              v4 = v27;
            goto LABEL_123;
          }
          goto LABEL_122;
        }
      }
      else
      {
        v30 = *((_DWORD *)v16 + 24);
        v31 = *((unsigned int *)v16 + 23);
        if ( (unsigned int)v31 + v30 > *((_DWORD *)v16 + 1) && (unsigned int)v31 + v30 >= (unsigned int)v31 )
          goto LABEL_33;
        if ( v30 )
        {
          if ( v10 <= v45 )
          {
            v35 = sub_180147E40(pFileMUIInfo, v10, &v16[v31]);
            v16 = (char *)Resource;
            if ( v35 )
            {
              pFileMUIInfo->dwTypeIDMainOffset = v7;
              v7 = v44;
              pFileMUIInfo->dwTypeIDMainSize = v30 >> 2;
            }
            else
            {
              v10 += v44;
              v7 = v10;
              if ( pFileMUIInfo )
                v5 = 122;
              v4 = 0;
              if ( !pFileMUIInfo )
                v4 = v47;
            }
          }
          else
          {
            v5 = 122;
            v4 = 0;
          }
        }
        v32 = *((_DWORD *)v16 + 22);
        v33 = v4;
        v34 = *((unsigned int *)v16 + 21);
        if ( (unsigned int)(v34 + v32) > *((_DWORD *)v16 + 1) && (int)v34 + v32 >= (unsigned int)v34 )
          goto LABEL_33;
        if ( v32 )
        {
          if ( v10 <= v45 )
          {
            v36 = sub_180147E40(pFileMUIInfo, v10, &v16[v34]);
            v16 = (char *)Resource;
            if ( v36 )
            {
              pFileMUIInfo->dwTypeNameMainOffset = v7;
              v7 = v44;
            }
            else
            {
              v10 += v44;
              v7 = v10;
              if ( pFileMUIInfo )
                v5 = 122;
              v4 = 0;
              if ( !pFileMUIInfo )
                v4 = v33;
            }
          }
          else
          {
            v5 = 122;
            v4 = 0;
          }
        }
        v37 = *((_DWORD *)v16 + 28);
        v38 = v4;
        v39 = *((unsigned int *)v16 + 27);
        if ( (unsigned int)v39 + v37 > *((_DWORD *)v16 + 1) && (unsigned int)v39 + v37 >= (unsigned int)v39 )
          goto LABEL_33;
        v40 = v45;
        if ( v37 )
        {
          if ( v10 <= v45 )
          {
            v41 = sub_180147E40(pFileMUIInfo, v10, &v16[v39]);
            v16 = (char *)Resource;
            v40 = v45;
            if ( v41 )
            {
              pFileMUIInfo->dwTypeIDMUIOffset = v7;
              v7 = v44;
              pFileMUIInfo->dwTypeIDMUISize = v37 >> 2;
            }
            else
            {
              v10 += v44;
              v7 = v10;
              if ( pFileMUIInfo )
                v5 = 122;
              v4 = 0;
              if ( !pFileMUIInfo )
                v4 = v38;
            }
          }
          else
          {
            v4 = 0;
            v5 = 122;
          }
        }
        v42 = *((_DWORD *)v16 + 26);
        v27 = v4;
        v43 = *((unsigned int *)v16 + 25);
        if ( (unsigned int)(v43 + v42) > *((_DWORD *)v16 + 1) && (int)v43 + v42 >= (unsigned int)v43 )
          goto LABEL_33;
        if ( v42 )
        {
          if ( v10 > v40 )
          {
            v5 = 122;
            goto LABEL_115;
          }
          if ( !(unsigned int)sub_180147E40(pFileMUIInfo, v10, &v16[v43]) )
          {
            v10 += v44;
            if ( pFileMUIInfo )
              v5 = 122;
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
    *v51 = v10;
    goto LABEL_133;
  }
  return 0;
}
