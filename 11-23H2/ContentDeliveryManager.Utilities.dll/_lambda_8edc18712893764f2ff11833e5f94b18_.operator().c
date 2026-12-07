/*
 * XREFs of ??R_lambda_8edc18712893764f2ff11833e5f94b18_@@QEBA@XZ
 * Callers:
 *     ?StartProductInstall@AppManager@ContentManagement@@UEAAJPEAUHSTRING__@@0EE00@Z
 * Callees:
 *     ?GenerateStoreId@StoreHelpers@CreativeFramework@@YAJPEAUHSTRING__@@0PEAPEAU3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_8edc18712893764f2ff11833e5f94b18_::operator()(__int64 a1)
{
  HSTRING *v2; // r9
  int v3; // eax
  __int64 v4; // r9
  unsigned int v5; // ebx
  __int64 v6; // r8
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING string; // [rsp+60h] [rbp+8h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v3 = CreativeFramework::StoreHelpers::GenerateStoreId(**(HSTRING **)a1, **(HSTRING **)(a1 + 8), &string, v2);
  v5 = v3;
  if ( v3 >= 0 )
  {
    v6 = **(_QWORD **)(a1 + 48);
    LOBYTE(v4) = **(_BYTE **)(a1 + 32);
    LOBYTE(v6) = **(_BYTE **)(a1 + 24);
    v5 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 112LL))(
           *(_QWORD *)(a1 + 16) + 48LL,
           string,
           v6,
           v4,
           **(_QWORD **)(a1 + 40),
           0LL,
           0LL,
           **(_QWORD **)(a1 + 48));
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      357LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
      (const char *)(unsigned int)v3);
  }
  WindowsDeleteString(string);
  return v5;
}
