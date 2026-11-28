/*
 * XREFs of wil::details::ScopeExitFn__lambda_336d2229fc27e1256820ac0c9c9ae072___::_ScopeExitFn__lambda_336d2229fc27e1256820ac0c9c9ae072___ @ 0x1803C959C
 * Callers:
 *     ?put_DesiredPosition@SttExperienceManager@@UEAAJW4GameChatOverlayPosition@UI@Gaming@Windows@@@Z @ 0x1803CCA40 (-put_DesiredPosition@SttExperienceManager@@UEAAJW4GameChatOverlayPosition@UI@Gaming@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_336d2229fc27e1256820ac0c9c9ae072___::_ScopeExitFn__lambda_336d2229fc27e1256820ac0c9c9ae072___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    result = **(unsigned int **)(a1 + 8);
    *(_DWORD *)(*(_QWORD *)a1 + 272LL) = result;
  }
  return result;
}
