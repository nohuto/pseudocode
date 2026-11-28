/*
 * XREFs of GetFileMUIInfo @ 0x18010D220
 * Callers:
 *     <none>
 * Callees:
 *     LoadLibraryExW @ 0x180043330 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x18008A140 (FreeLibrary.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     _FillBuffer @ 0x18010D938 (_FillBuffer.c)
 */

BOOL __stdcall GetFileMUIInfo(DWORD dwFlags, PCWSTR pcwszFilePath, PFILEMUIINFO pFileMUIInfo, DWORD *pcbFileMUIInfo)
{
  BOOL v5; // edi
  ULONG v6; // ebx
  DWORD v10; // r15d
  DWORD v11; // r14d
  DWORD v13; // eax
  HMODULE Library; // rax
  int v15; // eax
  char *v16; // rcx
  char v17; // r13
  int v18; // r12d
  int v19; // r9d
  __int64 v20; // rax
  int v21; // eax
  int v22; // r9d
  __int64 v23; // rax
  int v24; // eax
  BOOL v25; // r13d
  unsigned int v26; // r12d
  __int64 v27; // rax
  DWORD v28; // r10d
  int v29; // r9d
  BOOL v30; // r12d
  __int64 v31; // rax
  int v32; // eax
  unsigned int v33; // r12d
  __int64 v34; // rax
  DWORD v35; // r10d
  int v36; // r9d
  BOOL v37; // r12d
  __int64 v38; // rax
  int v39; // eax
  int v40; // eax
  unsigned int v41; // r12d
  BOOL v42; // r13d
  __int64 v43; // rax
  DWORD v44; // r10d
  int v45; // eax
  int v46; // r9d
  __int64 v47; // rax
  DWORD v48; // [rsp+30h] [rbp-39h]
  DWORD v49; // [rsp+34h] [rbp-35h]
  PVOID Resource; // [rsp+38h] [rbp-31h] BYREF
  DWORD v51; // [rsp+40h] [rbp-29h]
  BOOL v52; // [rsp+44h] [rbp-25h]
  BOOL v53; // [rsp+48h] [rbp-21h]
  DWORD *v54; // [rsp+50h] [rbp-19h]
  PIMAGE_RESOURCE_DATA_ENTRY ResourceDataEntry; // [rsp+58h] [rbp-11h] BYREF
  PVOID BaseAddress; // [rsp+60h] [rbp-9h]
  ULONG Size; // [rsp+68h] [rbp-1h] BYREF
  _LDR_RESOURCE_INFO ResourceInfo; // [rsp+70h] [rbp+7h] BYREF

  ResourceDataEntry = 0LL;
  v5 = 1;
  v54 = pcbFileMUIInfo;
  v6 = 0;
  Resource = 0LL;
  v10 = 72;
  RtlSetLastWin32Error(0);
  if ( !pcwszFilePath )
    goto LABEL_11;
  if ( !pcbFileMUIInfo )
    goto LABEL_11;
  v11 = *pcbFileMUIInfo;
  if ( v11 )
  {
    if ( !pFileMUIInfo )
      goto LABEL_11;
  }
  if ( v11 < 0x50 && pFileMUIInfo )
  {
    v5 = 0;
    v6 = 122;
    pFileMUIInfo = 0LL;
  }
  v53 = v5;
  v52 = v5;
  v49 = v11;
  *v54 = 0;
  if ( pFileMUIInfo )
  {
    if ( pFileMUIInfo->dwSize != v11 || (memset_0(&pFileMUIInfo->dwFileType, 0, v11 - 8), !pFileMUIInfo->dwVersion) )
    {
LABEL_11:
      RtlSetLastWin32Error(0x57u);
      return 0;
    }
  }
  else
  {
    v11 = 72;
  }
  v13 = 3;
  if ( dwFlags )
    v13 = dwFlags;
  v51 = v13;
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
      if ( (v51 & 1) != 0 )
      {
        if ( pFileMUIInfo )
          pFileMUIInfo->dwFileType = 1;
        else
          *v54 = 80;
        goto LABEL_133;
      }
      v6 = RtlNtStatusToDosError(v15);
LABEL_132:
      v5 = 0;
LABEL_133:
      FreeLibrary((HMODULE)BaseAddress);
      if ( v6 )
        RtlSetLastWin32Error(v6);
      return v5;
    }
    if ( LdrAccessResource(BaseAddress, ResourceDataEntry, &Resource, &Size) < 0 || (v16 = (char *)Resource) == 0LL )
    {
      v6 = 0;
      goto LABEL_132;
    }
    if ( *(_DWORD *)Resource != -20054323 )
    {
      v6 = 15102;
      goto LABEL_132;
    }
    v17 = v51;
    v18 = 2 * ((*((_DWORD *)Resource + 4) & 1) == 0);
    if ( pFileMUIInfo )
    {
      if ( (v51 & 1) != 0 )
        pFileMUIInfo->dwFileType = v18 + 2;
      if ( (v17 & 2) != 0 )
      {
        *(_OWORD *)pFileMUIInfo->pChecksum = *(_OWORD *)(v16 + 44);
        *(_OWORD *)pFileMUIInfo->pServiceChecksum = *(_OWORD *)(v16 + 28);
      }
    }
    if ( (v17 & 4) != 0 )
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
          v6 = 193;
          goto LABEL_132;
        }
        if ( v19 )
        {
          v21 = FillBuffer(pFileMUIInfo, v11, &v16[v20]);
          v16 = (char *)Resource;
          if ( !v21 )
          {
            v11 += v48;
            v10 = v11;
            if ( pFileMUIInfo )
              v6 = 122;
            v5 = 0;
            if ( !pFileMUIInfo )
              v5 = v52;
            goto LABEL_50;
          }
LABEL_41:
          pFileMUIInfo->dwLanguageNameOffset = 72;
          v10 = v48;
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
          v24 = FillBuffer(pFileMUIInfo, v11, &v16[v23]);
          v16 = (char *)Resource;
          if ( v24 )
            goto LABEL_41;
          v11 += v48;
          v10 = v11;
          if ( pFileMUIInfo )
            v6 = 122;
          v5 = 0;
          if ( !pFileMUIInfo )
            v5 = v53;
        }
      }
    }
LABEL_50:
    v25 = v5;
    if ( (v51 & 8) != 0 )
    {
      if ( v18 )
      {
        if ( v18 != 2 )
          goto LABEL_132;
        v26 = *((_DWORD *)v16 + 24);
        v27 = *((unsigned int *)v16 + 23);
        if ( (unsigned int)v27 + v26 > *((_DWORD *)v16 + 1) && (unsigned int)v27 + v26 >= (unsigned int)v27 )
          goto LABEL_33;
        v28 = v49;
        if ( v26 )
        {
          if ( v11 <= v49 )
          {
            v32 = FillBuffer(pFileMUIInfo, v11, &v16[v27]);
            v16 = (char *)Resource;
            v28 = v49;
            if ( v32 )
            {
              pFileMUIInfo->dwTypeIDMUIOffset = v10;
              v10 = v48;
              pFileMUIInfo->dwTypeIDMUISize = v26 >> 2;
            }
            else
            {
              v11 += v48;
              v10 = v11;
              if ( pFileMUIInfo )
                v6 = 122;
              v5 = 0;
              if ( !pFileMUIInfo )
                v5 = v25;
            }
          }
          else
          {
            v6 = 122;
            v5 = 0;
          }
        }
        v29 = *((_DWORD *)v16 + 22);
        v30 = v5;
        v31 = *((unsigned int *)v16 + 21);
        if ( (unsigned int)(v31 + v29) > *((_DWORD *)v16 + 1) && (int)v31 + v29 >= (unsigned int)v31 )
          goto LABEL_33;
        if ( v29 )
        {
          if ( v11 > v28 )
          {
            v6 = 122;
LABEL_115:
            v5 = 0;
            goto LABEL_123;
          }
          if ( !(unsigned int)FillBuffer(pFileMUIInfo, v11, &v16[v31]) )
          {
            v11 += v48;
            if ( pFileMUIInfo )
              v6 = 122;
LABEL_119:
            v5 = 0;
            if ( !pFileMUIInfo )
              v5 = v30;
            goto LABEL_123;
          }
          goto LABEL_122;
        }
      }
      else
      {
        v33 = *((_DWORD *)v16 + 24);
        v34 = *((unsigned int *)v16 + 23);
        if ( (unsigned int)v34 + v33 > *((_DWORD *)v16 + 1) && (unsigned int)v34 + v33 >= (unsigned int)v34 )
          goto LABEL_33;
        v35 = v49;
        if ( v33 )
        {
          if ( v11 <= v49 )
          {
            v39 = FillBuffer(pFileMUIInfo, v11, &v16[v34]);
            v16 = (char *)Resource;
            v35 = v49;
            if ( v39 )
            {
              pFileMUIInfo->dwTypeIDMainOffset = v10;
              v10 = v48;
              pFileMUIInfo->dwTypeIDMainSize = v33 >> 2;
            }
            else
            {
              v11 += v48;
              v10 = v11;
              if ( pFileMUIInfo )
                v6 = 122;
              v5 = 0;
              if ( !pFileMUIInfo )
                v5 = v25;
            }
          }
          else
          {
            v6 = 122;
            v5 = 0;
          }
        }
        v36 = *((_DWORD *)v16 + 22);
        v37 = v5;
        v38 = *((unsigned int *)v16 + 21);
        if ( (unsigned int)(v38 + v36) > *((_DWORD *)v16 + 1) && (int)v38 + v36 >= (unsigned int)v38 )
          goto LABEL_33;
        if ( v36 )
        {
          if ( v11 <= v35 )
          {
            v40 = FillBuffer(pFileMUIInfo, v11, &v16[v38]);
            v16 = (char *)Resource;
            if ( v40 )
            {
              pFileMUIInfo->dwTypeNameMainOffset = v10;
              v10 = v48;
            }
            else
            {
              v11 += v48;
              v10 = v11;
              if ( pFileMUIInfo )
                v6 = 122;
              v5 = 0;
              if ( !pFileMUIInfo )
                v5 = v37;
            }
          }
          else
          {
            v6 = 122;
            v5 = 0;
          }
        }
        v41 = *((_DWORD *)v16 + 28);
        v42 = v5;
        v43 = *((unsigned int *)v16 + 27);
        if ( (unsigned int)v43 + v41 > *((_DWORD *)v16 + 1) && (unsigned int)v43 + v41 >= (unsigned int)v43 )
          goto LABEL_33;
        v44 = v49;
        if ( v41 )
        {
          if ( v11 <= v49 )
          {
            v45 = FillBuffer(pFileMUIInfo, v11, &v16[v43]);
            v16 = (char *)Resource;
            v44 = v49;
            if ( v45 )
            {
              pFileMUIInfo->dwTypeIDMUIOffset = v10;
              v10 = v48;
              pFileMUIInfo->dwTypeIDMUISize = v41 >> 2;
            }
            else
            {
              v11 += v48;
              v10 = v11;
              if ( pFileMUIInfo )
                v6 = 122;
              v5 = 0;
              if ( !pFileMUIInfo )
                v5 = v42;
            }
          }
          else
          {
            v5 = 0;
            v6 = 122;
          }
        }
        v46 = *((_DWORD *)v16 + 26);
        v30 = v5;
        v47 = *((unsigned int *)v16 + 25);
        if ( (unsigned int)(v47 + v46) > *((_DWORD *)v16 + 1) && (int)v47 + v46 >= (unsigned int)v47 )
          goto LABEL_33;
        if ( v46 )
        {
          if ( v11 > v44 )
          {
            v6 = 122;
            goto LABEL_115;
          }
          if ( !(unsigned int)FillBuffer(pFileMUIInfo, v11, &v16[v47]) )
          {
            v11 += v48;
            if ( pFileMUIInfo )
              v6 = 122;
            goto LABEL_119;
          }
LABEL_122:
          pFileMUIInfo->dwTypeNameMUIOffset = v10;
        }
      }
    }
LABEL_123:
    if ( v11 < 0x50 )
      v11 = 80;
    *v54 = v11;
    goto LABEL_133;
  }
  return 0;
}
