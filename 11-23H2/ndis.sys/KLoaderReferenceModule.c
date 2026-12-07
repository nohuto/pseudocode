/*
 * XREFs of KLoaderReferenceModule
 * Callers:
 *     ?Initialize@ExecutionContextLibrary@@QEAAJXZ
 * Callees:
 *     ?ReferenceModule@KLoader@@QEAAJPEBU_KLOADER_REFERENCE_MODULE_CONFIG@@PEAPEAUKLOADER_MODULE_REFERENCE__@@@Z
 *     WPP_RECORDER_SF__guid_
 *     WPP_RECORDER_SF_qd
 */

__int64 __fastcall KLoaderReferenceModule(
        struct _KLOADER_REFERENCE_MODULE_CONFIG *a1,
        struct KLOADER_MODULE_REFERENCE__ **a2)
{
  unsigned int v4; // eax
  unsigned int v5; // ebx
  char v7[4]; // [rsp+30h] [rbp-18h]

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xCu,
      (LPGUID)&WPP_cd4e9b2dabae38dbd591d3804b6301c7_Traceguids,
      (__int64)a1 + 8);
  }
  v4 = KLoader::ReferenceModule(a1, a1, a2);
  v5 = v4;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v7 = v4;
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xDu,
      (LPGUID)&WPP_cd4e9b2dabae38dbd591d3804b6301c7_Traceguids,
      *a2,
      *(_DWORD *)v7);
  }
  return v5;
}
