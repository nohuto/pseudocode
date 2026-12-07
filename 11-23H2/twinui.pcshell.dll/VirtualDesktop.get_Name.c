/*
 * XREFs of ?get_Name@VirtualDesktop@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?get_DefaultName@VirtualDesktop@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktop::get_Name(RTL_SRWLOCK *this, HSTRING *a2)
{
  PVOID Ptr; // rdi
  __int64 (__fastcall *v5)(PVOID, HSTRING *); // rbx
  int v6; // eax
  HSTRING v7; // r8
  unsigned int v8; // ebx
  int DefaultName; // eax
  unsigned int v10; // ebx
  HSTRING v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  string = 0LL;
  Ptr = this[14].Ptr;
  v5 = *(__int64 (__fastcall **)(PVOID, HSTRING *))(*(_QWORD *)Ptr + 40LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v6 = v5(Ptr, &string);
  v8 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      186LL,
      (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktop.cpp",
      (const char *)(unsigned int)v6);
    WindowsDeleteString(string);
    return v8;
  }
  else if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                            (Microsoft::WRL::Wrappers::Details *)string,
                            0LL,
                            v7) )
  {
    v12 = string;
    string = 0LL;
    *a2 = v12;
    WindowsDeleteString(0LL);
    return 0LL;
  }
  else
  {
    DefaultName = VirtualDesktop::get_DefaultName(this, a2);
    v10 = DefaultName;
    if ( DefaultName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        194LL,
        (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktop.cpp",
        (const char *)(unsigned int)DefaultName);
      WindowsDeleteString(string);
      return v10;
    }
    else
    {
      WindowsDeleteString(string);
      return 0LL;
    }
  }
}
