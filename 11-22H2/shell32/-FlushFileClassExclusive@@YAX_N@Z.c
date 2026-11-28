/*
 * XREFs of ?FlushFileClassExclusive@@YAX_N@Z @ 0x1801D07EA
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180071D2C (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x18053C09C (-EnsureFileClassTables@@YA_NXZ.c)
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180060E2C (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z @ 0x1801A10F0 (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z.c)
 */

void __fastcall FlushFileClassExclusive()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  CByteHashTable **v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  void *v7; // rcx
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_QWORD *)((__int64 (*)(void))Global_WindowsStorage_Untyped_pFileClassCacheTable)() )
  {
    v8[1] = 0LL;
    v8[0] = lambda_fbd10868381b78c0a7e6bedf920b44a2_::_lambda_invoker_cdecl_;
    v2 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable(v1, v0);
    CByteHashTable::_RemoveCallback(*v2, v3, CHashTableOfStructs<FILECLASSENTRY>::s_DestroyCallback, v8);
    v7 = *(void **)Global_WindowsStorage_Untyped_pFileClassCacheTable(v5, v4);
    if ( v7 )
      CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(v7);
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v7, v6) = 0LL;
  }
}
