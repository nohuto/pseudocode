/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ecb2cf2548e45f89af5003e6e524462a__void_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?OnMulticastChildSessionDescriptorKeyChanged@BluetoothBroadcastProvider@@AEAAJPEBG@Z
 */

void __fastcall std::_Func_impl_no_alloc__lambda_ecb2cf2548e45f89af5003e6e524462a__void_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  unsigned __int16 *v2; // rax
  BluetoothBroadcastProvider *v3; // r8
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (unsigned __int16 *)std::wstring::c_str(*(_QWORD *)(a1 + 16), a2, *(_QWORD *)(a1 + 8));
  v4 = BluetoothBroadcastProvider::OnMulticastChildSessionDescriptorKeyChanged(v3, v2);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      193LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btbroadcastprovider.cpp",
      (const char *)(unsigned int)v4);
  }
}
