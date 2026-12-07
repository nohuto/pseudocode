/*
 * XREFs of cParseFontResources
 * Callers:
 *     ?UmfdEscParseFontResources@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ?pvFindResource@@YAPEAXPEAX0HHPEAK@Z
 */

__int64 __fastcall cParseFontResources(__int64 a1, _QWORD *a2, _QWORD *a3, PVOID *a4)
{
  _QWORD *v5; // r14
  _QWORD *v6; // r12
  __int64 v8; // r13
  __int64 v9; // rcx
  int NumberOfIdEntries; // edi
  unsigned __int64 *v12; // rax
  PIMAGE_RESOURCE_DIRECTORY v13; // r12
  signed int i; // r14d
  unsigned __int64 Resource; // rax
  unsigned __int64 *v16; // rdx
  unsigned int v17[4]; // [rsp+40h] [rbp-78h] BYREF
  PIMAGE_RESOURCE_DIRECTORY ResourceDirectory; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int64 *v19; // [rsp+58h] [rbp-60h]
  PIMAGE_RESOURCE_DIRECTORY v20; // [rsp+60h] [rbp-58h]
  __int64 v21; // [rsp+68h] [rbp-50h]
  unsigned __int64 *v22; // [rsp+70h] [rbp-48h]

  v5 = a3;
  v6 = a2;
  ResourceDirectory = 0LL;
  *a2 = 0LL;
  *a3 = 0LL;
  v8 = a1 + 16;
  v21 = a1 + 16;
  v9 = *(_QWORD *)(a1 + 16);
  if ( *(_WORD *)v9 == 23117 && *(_DWORD *)(v9 + 60) > *(_DWORD *)(a1 + 24) )
  {
    return 0LL;
  }
  if ( LdrResFindResourceDirectory((PVOID)(v9 | 1), (PCWSTR)8, 0LL, &ResourceDirectory, 0LL, 0LL, 0) < 0 )
  {
    return 0LL;
  }
  NumberOfIdEntries = ResourceDirectory->NumberOfIdEntries;
  if ( !ResourceDirectory->NumberOfIdEntries )
  {
    return 0LL;
  }
  if ( a4 )
  {
    v12 = (unsigned __int64 *)EngAllocMem(1u, 8 * NumberOfIdEntries, 0x64666D42u);
    v19 = v12;
    *a4 = v12;
    if ( v12 )
    {
      v13 = ResourceDirectory + 1;
      for ( i = 0; ; ++i )
      {
        v20 = v13;
        v17[1] = i;
        if ( i >= NumberOfIdEntries )
        {
          break;
        }
        v17[0] = 0;
        Resource = pvFindResource(
                     (void *)(*(_QWORD *)v8 + 1LL),
                     *(_QWORD *)v8 + *(unsigned int *)(a1 + 24),
                     LOWORD(v13->Characteristics),
                     8,
                     v17);
        v16 = v19;
        *v19 = Resource;
        v19 = v16 + 1;
        v22 = v16 + 1;
        if ( !Resource )
        {
          NumberOfIdEntries = 0;
          v17[2] = 0;
          break;
        }
        v13 = (PIMAGE_RESOURCE_DIRECTORY)((char *)v13 + 8);
      }
      v5 = a3;
      v6 = a2;
      goto LABEL_14;
    }
    return 0LL;
  }
LABEL_14:
  if ( NumberOfIdEntries <= 0 )
  {
    if ( a4 )
    {
      EngFreeMem(*a4);
      *a4 = 0LL;
    }
  }
  else
  {
    *v6 = *(_QWORD *)v8;
    *v5 = *(unsigned int *)(a1 + 24);
  }
  return (unsigned int)NumberOfIdEntries;
}
