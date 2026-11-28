/*
 * XREFs of ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x140051AC0
 * Callers:
 *     ?evaluate@_tip_UserLogonToUxShownTest@UserLogonTip@@QEAAXXZ @ 0x14005095C (-evaluate@_tip_UserLogonToUxShownTest@UserLogonTip@@QEAAXXZ.c)
 *     ?evaluate@_tip_ActivityIdReceivedTip@@QEAAXXZ @ 0x140054EE4 (-evaluate@_tip_ActivityIdReceivedTip@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

const char *__fastcall tip2::details::reason_string(tip2::details *this, const char *a2)
{
  const char *result; // rax
  const char *v3; // rdx
  char v4; // r8

  for ( result = (const char *)this; ; result = v3 )
  {
    v4 = *(_BYTE *)this;
    if ( !*(_BYTE *)this )
      break;
    this = (tip2::details *)((char *)this + 1);
    v3 = (const char *)this;
    if ( v4 != 58 )
      v3 = result;
  }
  return result;
}
