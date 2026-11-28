/*
 * XREFs of ?Initialize@CStorageLibraryUI@@UEAAJPEAUIShellItem@@K@Z @ 0x180098B50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180085EF0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x180098BE0 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18014787C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStorageLibraryUI::Initialize(CStorageLibraryUI *this, struct IShellItem *a2)
{
  wil::details *v3; // rcx
  HANDLE Event; // rbp
  wil::details *v5; // rdi
  int LastErrorFailHr; // eax
  unsigned int v8; // ebx
  DWORD LastError; // ebx
  void *v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Microsoft::WRL::ComPtr<IShellItem>::operator=((char *)this + 32, a2);
  Event = CreateEventExW(0LL, 0LL, 3u, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    v5 = (wil::details *)*((_QWORD *)this + 11);
    if ( v5 )
    {
      LastError = GetLastError();
      wil::details::CloseHandle(v5, v10);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 11) = Event;
    return 0LL;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v3);
  v8 = LastErrorFailHr;
  if ( LastErrorFailHr >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xEC,
    (int)"shell\\twinui\\storagelibrary\\winrtlibrary.cpp",
    (const char *)(unsigned int)LastErrorFailHr);
  return v8;
}
