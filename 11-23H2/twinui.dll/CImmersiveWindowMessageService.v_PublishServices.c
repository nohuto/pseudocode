/*
 * XREFs of ?v_PublishServices@CImmersiveWindowMessageService@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall CImmersiveWindowMessageService::v_PublishServices(
        CImmersiveWindowMessageService *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  unsigned int v4; // edi
  __int64 v5; // rax

  v4 = 0;
  v5 = SHCreateWorkerWindowW(
         (__int64)CImmersiveWindowMessageService::s_MessageMsgWndProc,
         0LL,
         0LL,
         0LL,
         0LL,
         (__int64)this - 40);
  *((_QWORD *)this + 26) = v5;
  if ( !v5 )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v4;
}
