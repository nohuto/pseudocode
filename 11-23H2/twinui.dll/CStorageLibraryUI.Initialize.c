/*
 * XREFs of ?Initialize@CStorageLibraryUI@@UEAAJPEAUIShellItem@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStorageLibraryUI::Initialize(CStorageLibraryUI *this, struct IShellItem *a2)
{
  __int64 v3; // rdx
  wil::details *v4; // rcx
  HANDLE Event; // rbp
  __int64 v6; // r8
  const char *v7; // r9
  wil::details *v8; // rdi
  signed int LastErrorFailHr; // eax
  unsigned int v11; // ebx
  DWORD LastError; // ebx
  void *v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 4, (__int64)a2);
  Event = CreateEventExW(0LL, 0LL, 3u, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    v8 = (wil::details *)*((_QWORD *)this + 11);
    if ( v8 )
    {
      LastError = GetLastError();
      wil::details::CloseHandle(v8, v13);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 11) = Event;
    return 0LL;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v4, v3, v6, v7);
  v11 = LastErrorFailHr;
  if ( LastErrorFailHr >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    236LL,
    (__int64)"shell\\twinui\\storagelibrary\\winrtlibrary.cpp",
    (const char *)(unsigned int)LastErrorFailHr);
  return v11;
}
