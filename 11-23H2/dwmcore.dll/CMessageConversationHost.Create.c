/*
 * XREFs of ?Create@CMessageConversationHost@@SAJPEAUIMessageSession@@PEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CComposition@@MEAAJXZ
 * Callees:
 *     ??0CMessageConversationHost@@AEAA@PEAUIMessageSession@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Disconnect@CMessageConversationHost@@QEAAXXZ
 *     ?Initialize@CMessageConversationHost@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CMessageConversationHost::Create(struct IMessageSession *a1, struct CMessageConversationHost **a2)
{
  CMessageConversationHost *v4; // rax
  CMessageConversationHost *v5; // rax
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rdi
  signed __int32 v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // ebx
  volatile signed __int32 *v12; // rsi
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (CMessageConversationHost *)DefaultHeap::AllocClear(0x30uLL);
  if ( !v4 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v5 = CMessageConversationHost::CMessageConversationHost(v4, a1);
  v7 = (volatile signed __int32 *)v5;
  if ( v5 )
  {
    v8 = CMessageConversationHost::Initialize(v5);
    v10 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0x1Cu, 0LL);
      CMessageConversationHost::Disconnect((CMessageConversationHost *)v7);
      v12 = v7 + 2;
      if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
      {
        CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v7 + 2));
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 72LL))(v7);
        if ( _InterlockedExchangeAdd(v12, 0xFFFFFFFF) == 1 )
        {
          --*v12;
          (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v7 + 64LL))(v7, 1LL);
        }
      }
    }
    else
    {
      *a2 = (struct CMessageConversationHost *)v7;
    }
  }
  else
  {
    v10 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, 0x8007000E, 0x1Bu, 0LL);
  }
  return v10;
}
