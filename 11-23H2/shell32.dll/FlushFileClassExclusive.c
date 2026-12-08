/*
 * XREFs of ?FlushFileClassExclusive@@YAX_N@Z
 * Callers:
 *     ?EnsureFileClassTables@@YA_NXZ
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z
 * Callees:
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z
 *     __security_check_cookie
 */

void __fastcall FlushFileClassExclusive()
{
  CByteHashTable **v0; // rax
  __int64 v1; // rdx
  void *v2; // rcx
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
  {
    v3[1] = 0LL;
    v3[0] = lambda_fbd10868381b78c0a7e6bedf920b44a2_::_lambda_invoker_cdecl_;
    v0 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    CByteHashTable::_RemoveCallback(
      *v0,
      v1,
      (void (*)(unsigned __int8 *, unsigned int, void *))CHashTableOfStructs<FILECLASSENTRY>::s_DestroyCallback,
      v3);
    v2 = *(void **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    if ( v2 )
    {
      CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(v2);
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() = 0LL;
  }
}
