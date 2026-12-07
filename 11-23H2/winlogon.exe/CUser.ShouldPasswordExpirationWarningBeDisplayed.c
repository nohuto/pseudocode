/*
 * XREFs of ?ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ
 * Callees:
 *     ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z
 */

__int64 __fastcall CUser::ShouldPasswordExpirationWarningBeDisplayed(
        CUser *this,
        union _LARGE_INTEGER *const a2,
        unsigned int *a3)
{
  BOOLEAN v6; // al
  ULONG v7; // edx
  ULONG v8; // ecx
  const wchar_t *v10; // r9
  int v11; // edx
  ULONG v12; // [rsp+20h] [rbp-18h] BYREF
  LARGE_INTEGER Time; // [rsp+28h] [rbp-10h] BYREF
  ULONG SecondsSince1980; // [rsp+58h] [rbp+20h] BYREF

  Time.QuadPart = 0LL;
  GetSystemTimeAsFileTime((LPFILETIME)&Time);
  if ( !RtlTimeToSecondsSince1980(&Time, &SecondsSince1980) )
  {
    v10 = L"RtlTimeToSecondsSince1980Failed";
    v11 = 2;
    goto LABEL_9;
  }
  v6 = RtlTimeToSecondsSince1980(a2, &v12);
  v7 = -1;
  if ( !v6 )
  {
    if ( a2->QuadPart <= Time.QuadPart )
    {
      v8 = -1;
      goto LABEL_4;
    }
    v10 = L"PasswordNeverExpires";
    v11 = 1;
LABEL_9:
    CUser::TracePwdExpiryNotfn((__int64)this, v11, 0, (const BYTE *)v10);
    return 0LL;
  }
  v8 = v12;
LABEL_4:
  if ( v8 >= SecondsSince1980 )
  {
    v7 = (v8 - SecondsSince1980) / 0x15180;
  }
  *a3 = v7;
  return 1LL;
}
