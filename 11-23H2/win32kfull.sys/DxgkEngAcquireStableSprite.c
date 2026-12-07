/*
 * XREFs of DxgkEngAcquireStableSprite
 * Callers:
 *     <none>
 * Callees:
 *     ?vLockExclusive@SPRITERANGELOCK@@QEAAXXZ
 */

void __fastcall DxgkEngAcquireStableSprite(Gre::Base *a1, int a2)
{
  struct Gre::Base::SESSION_GLOBALS *v3; // rbx
  unsigned int v4; // esi
  __int64 HDEV; // rax
  __int64 v6; // rbx

  v3 = Gre::Base::Globals(a1);
  GreAcquireSemaphoreSharedInternal(*((_QWORD *)v3 + 14));
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemSprite", *((_QWORD *)v3 + 14));
  v4 = 0;
  if ( a2 )
  {
    HDEV = UserGetHDEV();
    v6 = HDEV;
    if ( HDEV )
    {
      if ( *(_DWORD *)(HDEV + 140) )
      {
        do
        {
          SPRITERANGELOCK::vLockExclusive((SPRITERANGELOCK *)(*(_QWORD *)(*(_QWORD *)(v6 + 144) + 8LL * v4++) + 200LL));
        }
        while ( v4 < *(_DWORD *)(v6 + 140) );
      }
      else
      {
        SPRITERANGELOCK::vLockExclusive((SPRITERANGELOCK *)(HDEV + 200));
      }
    }
  }
}
