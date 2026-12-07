/*
 * XREFs of ?AddSidMappingToLsa@@YAJPEAU_UNICODE_STRING@@0PEAXPEAW4_LSA_SID_NAME_MAPPING_OPERATION_ERROR@@@Z
 * Callers:
 *     ?MapDwmVirtualAccountAndAdjustPrivileges@@YAJXZ
 * Callees:
 *     ?LsaCollisionResult@@YA_NW4_LSA_SID_NAME_MAPPING_OPERATION_ERROR@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall AddSidMappingToLsa(
        struct _UNICODE_STRING *a1,
        struct _UNICODE_STRING *a2,
        void *a3,
        enum _LSA_SID_NAME_MAPPING_OPERATION_ERROR *a4)
{
  int v5; // ebx
  int v6; // edi
  int v7; // eax
  __int64 v8; // rcx
  PVOID v9; // rdx
  _BYTE v11[42]; // [rsp+30h] [rbp-30h] BYREF
  int v12; // [rsp+5Ah] [rbp-6h]
  __int16 v13; // [rsp+5Eh] [rbp-2h]
  PVOID Buffer; // [rsp+80h] [rbp+20h] BYREF

  v12 = 0;
  v13 = 0;
  v5 = 0;
  Buffer = 0LL;
  v6 = 1;
  memset(&v11[2], 0, 40);
  *(struct _UNICODE_STRING *)v11 = *a1;
  if ( a2 )
  {
    *(struct _UNICODE_STRING *)&v11[16] = *a2;
  }
  *(_QWORD *)&v11[32] = a3;
  v7 = LsaLookupManageSidNameMapping(0LL, (__int64)v11, (__int64)&Buffer);
  if ( v7 < 0 )
  {
    v5 = v7 | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(v8, &dword_180011A70, 3LL, v7 | 0x10000000, 0x1DDu);
  }
  v9 = Buffer;
  if ( Buffer )
  {
    v6 = *(_DWORD *)Buffer;
    if ( v5 < 0 && LsaCollisionResult(v6) )
    {
      v5 = 0;
    }
    LsaLookupFreeMemory(v9);
  }
  *(_DWORD *)a4 = v6;
  return (unsigned int)v5;
}
