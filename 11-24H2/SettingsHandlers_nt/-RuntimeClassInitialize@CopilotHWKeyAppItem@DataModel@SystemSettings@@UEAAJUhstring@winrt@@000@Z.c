/*
 * XREFs of ?RuntimeClassInitialize@CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAJUhstring@winrt@@000@Z @ 0x1801EC440
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056E80 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z @ 0x18015DB44 (--4hstring@winrt@@QEAAAEAU01@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CopilotHWKeyAppItem::RuntimeClassInitialize(
        void **a1,
        winrt::impl **a2,
        winrt::impl **a3,
        winrt::impl **a4,
        winrt::impl **a5)
{
  void **v9; // rcx
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v13; // [rsp+50h] [rbp+8h]

  v9 = a1 + 20;
  try
  {
    winrt::hstring::operator=(v9, a2);
    winrt::hstring::operator=(a1 + 21, a3);
    winrt::hstring::operator=(a1 + 22, a4);
    winrt::hstring::operator=(a1 + 23, a5);
  }
  catch ( ... )
  {
    v13 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x1C,
            (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\copilothwkeyappitem.cpp",
            v10);
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a2);
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a3);
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a4);
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a5);
    return v13;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a2);
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a3);
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a4);
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a5);
  return 0LL;
}
