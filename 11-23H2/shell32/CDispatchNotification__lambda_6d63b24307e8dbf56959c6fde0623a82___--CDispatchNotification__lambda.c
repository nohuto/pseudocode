/*
 * XREFs of CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___::CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___ @ 0x1804D7004
 * Callers:
 *     BeginInvoke__lambda_6d63b24307e8dbf56959c6fde0623a82___ @ 0x1804D4964 (BeginInvoke__lambda_6d63b24307e8dbf56959c6fde0623a82___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180069EB4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x1804D7184 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@@WRL@Microsoft.c)
 */

_QWORD *__fastcall CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___::CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___(
        _QWORD *a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>(a1);
  *a1 = &off_1806F75D0;
  a1[2] = *a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1 + 2);
  a1[3] = a2[1];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1 + 3);
  return a1;
}
