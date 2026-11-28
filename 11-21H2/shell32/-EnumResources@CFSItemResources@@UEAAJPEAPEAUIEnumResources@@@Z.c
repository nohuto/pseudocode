/*
 * XREFs of ?EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z @ 0x1804C5090
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800723B4 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?AddResource@CFSItemResourcesEnum@@QEAAJPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x1804C308C (-AddResource@CFSItemResourcesEnum@@QEAAJPEBUSHELL_ITEM_RESOURCE@@@Z.c)
 *     ?Release@CFSItemResourcesEnum@@UEAAKXZ @ 0x1804C7520 (-Release@CFSItemResourcesEnum@@UEAAKXZ.c)
 *     ?_RetrieveStreamNames@@YAJPEAXPEAPEAEPEAK@Z @ 0x1804CD2FC (-_RetrieveStreamNames@@YAJPEAXPEAPEAEPEAK@Z.c)
 */

__int64 __fastcall CFSItemResources::EnumResources(CFSItemResources *this, struct IEnumResources **a2)
{
  void **v2; // r15
  unsigned int v4; // r14d
  _QWORD *v5; // rbx
  unsigned __int64 v6; // r13
  __int64 v7; // r12
  char *v8; // r15
  __int64 v9; // r14
  GUID *v10; // rax
  unsigned int v12; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  struct IEnumResources **v14; // [rsp+40h] [rbp-C0h]
  int FileInformation; // [rsp+48h] [rbp-B8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-B0h] BYREF
  SHELL_ITEM_RESOURCE v17; // [rsp+60h] [rbp-A0h] BYREF

  *a2 = 0LL;
  v2 = (void **)a2;
  v14 = a2;
  v4 = -2147024882;
  hMem = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = hMem;
  if ( hMem )
  {
    *((_DWORD *)hMem + 2) = 1;
    *v5 = &CFSItemResourcesEnum::`vftable';
    v5[2] = 0LL;
    *((_DWORD *)v5 + 6) = 0;
    if ( (*((_BYTE *)this + 28) & 8) == 0 && (*((_BYTE *)this + 40) & 8) != 0 )
    {
      v17.guidType = (GUID)IRT_SECURITY;
      memset_0(v17.szName, 0, sizeof(v17.szName));
      CFSItemResourcesEnum::AddResource((CFSItemResourcesEnum *)v5, &v17);
    }
    if ( (*((_BYTE *)this + 44) & 0x10) == 0 )
    {
      v17.guidType = (GUID)IRT_DATA;
      memset_0(v17.szName, 0, sizeof(v17.szName));
      CFSItemResourcesEnum::AddResource((CFSItemResourcesEnum *)v5, &v17);
    }
    if ( (*((_DWORD *)this + 10) & 0x40000) != 0
      && (int)_RetrieveStreamNames(*((HANDLE *)this + 4), (unsigned __int8 **)&hMem, &v12) >= 0 )
    {
      v6 = v12;
      LODWORD(v7) = 0;
      v8 = (char *)hMem;
      if ( v12 > 0x20uLL )
      {
        v9 = 0LL;
        do
        {
          if ( StringCchCopyNW(
                 v17.szName,
                 0x104uLL,
                 (const unsigned __int16 *)&v8[v9 + 24],
                 *(_DWORD *)&v8[v9 + 4] >> 1) >= 0
            && CompareStringOrdinal(v17.szName, -1, L"::$DATA", -1, 1) != 2 )
          {
            if ( v17.szName[0] != 58 || (v10 = (GUID *)&IRT_PROPERTIES, v17.szName[1] != 5) )
              v10 = (GUID *)&IRT_ALTERNATE_DATA;
            v17.guidType = *v10;
            CFSItemResourcesEnum::AddResource((CFSItemResourcesEnum *)v5, &v17);
          }
          if ( !*(_DWORD *)&v8[v9] )
            break;
          v7 = (unsigned int)(*(_DWORD *)&v8[v9] + v7);
          v9 = (unsigned int)v7;
        }
        while ( v7 + 32 < v6 );
      }
      LocalFree(v8);
      v2 = (void **)v14;
    }
    if ( NtQueryInformationFile(*((HANDLE *)this + 4), &IoStatusBlock, &FileInformation, 4u, FileEaInformation) >= 0
      && FileInformation )
    {
      v17.guidType = (GUID)IRT_EA_DATA;
      memset_0(v17.szName, 0, sizeof(v17.szName));
      CFSItemResourcesEnum::AddResource((CFSItemResourcesEnum *)v5, &v17);
    }
    v4 = QISearch(v5, &`CFSItemResourcesEnum::QueryInterface'::`2'::qit, &GUID_2dd81fe3_a83c_4da9_a330_47249d345ba1, v2);
    CFSItemResourcesEnum::Release((CFSItemResourcesEnum *)v5);
  }
  return v4;
}
