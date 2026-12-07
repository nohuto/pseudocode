/*
 * XREFs of ?CloseConsumerResources@DXGDXGIKEYEDMUTEX@@QEAAXXZ
 * Callers:
 *     ??1DXGDXGIKEYEDMUTEX@@QEAA@XZ
 *     ?MarkForPendingDestroy@OUTPUTDUPL_CONTEXT@@QEAAXXZ
 * Callees:
 *     ?CloseLocalMutex@DXGDXGIKEYEDMUTEX@@QEAAXW4_OUTPUTDUPL_MUTEX_TYPE@@H@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?QueueSerializedWorkItem@CSERIALIZEDWORKQUEUE@@QEAAJP6AXPEAX@Z0@Z
 *     __security_check_cookie
 */

void __fastcall DXGDXGIKEYEDMUTEX::CloseConsumerResources(_KPROCESS **this, __int64 a2)
{
  __int64 CurrentProcess; // rax
  _KPROCESS *v4; // rdi
  _KPROCESS *v5; // rsi
  struct DXGGLOBAL *Global; // rax
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  if ( *((_DWORD *)this + 10) )
  {
    CurrentProcess = PsGetCurrentProcess(this, a2);
    v4 = this[7];
    v5 = (_KPROCESS *)CurrentProcess;
    memset(&ApcState, 0, sizeof(ApcState));
    if ( (_KPROCESS *)CurrentProcess != v4 )
    {
      KeStackAttachProcess(v4, &ApcState);
    }
    DXGDXGIKEYEDMUTEX::CloseLocalMutex((__int64)this, 1, 1LL);
    if ( v5 != v4 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
  }
  if ( *this )
  {
    Global = DXGGLOBAL::GetGlobal();
    CSERIALIZEDWORKQUEUE::QueueSerializedWorkItem(
      (CSERIALIZEDWORKQUEUE ***)Global + 38116,
      (void (*)(void *))DXGGLOBAL::DereferenceObjectWork,
      *this);
    *this = 0LL;
  }
}
