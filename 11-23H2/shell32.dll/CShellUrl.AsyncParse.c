/*
 * XREFs of ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z
 * Callers:
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z
 * Callees:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 *     ?Release@CShellUrl@@UEAAKXZ
 *     SetDefaultShellPath
 */

void __fastcall CShellUrl::AsyncParse(CShellUrl *this, struct CAsyncParseInitData *a2)
{
  UINT v4; // eax

  SetDefaultShellPath((__int64)this);
  *((_DWORD *)this + 24) = CShellUrl::ParseFromOutsideSource(this, *((char **)a2 + 1), *((_DWORD *)a2 + 6));
  v4 = RegisterWindowMessageA("AC_ParseComplete");
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 2);
    if ( !PostMessageW(*(HWND *)a2, v4, (WPARAM)this, 0LL) )
    {
      CShellUrl::Release(this);
    }
  }
}
