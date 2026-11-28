/*
 * XREFs of ?v_PublishServices@CImmersiveWindowMessageService@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18009BB80
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::v_PublishServices(
        CImmersiveWindowMessageService *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  unsigned int v4; // edi
  __int64 v5; // rax

  v4 = 0;
  v5 = SHCreateWorkerWindowW(CImmersiveWindowMessageService::s_MessageMsgWndProc, 0LL, 0LL);
  *((_QWORD *)this + 26) = v5;
  if ( !v5 )
    return (unsigned int)ResultFromKnownLastError();
  return v4;
}
