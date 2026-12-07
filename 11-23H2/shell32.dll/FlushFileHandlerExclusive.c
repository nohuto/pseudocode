/*
 * XREFs of ?FlushFileHandlerExclusive@@YAX_N@Z
 * Callers:
 *     ?EnsureFileClassTables@@YA_NXZ
 * Callees:
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z
 */

void __fastcall FlushFileHandlerExclusive()
{
  CByteHashTable **v0; // rax
  __int64 v1; // rdx
  void *v2; // rcx

  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    v0 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileHanderMap();
    CByteHashTable::_RemoveCallback(*v0, v1, 0LL, 0LL);
    v2 = *(void **)Global_WindowsStorage_Untyped_pFileHanderMap();
    if ( v2 )
    {
      CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(v2);
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = 0LL;
  }
}
