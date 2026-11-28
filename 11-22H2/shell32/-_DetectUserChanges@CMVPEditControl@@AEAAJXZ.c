/*
 * XREFs of ?_DetectUserChanges@CMVPEditControl@@AEAAJXZ @ 0x18041EC18
 * Callers:
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z @ 0x180422390 (-_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z.c)
 *     ?_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ @ 0x18042403C (-_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ @ 0x180424220 (-_UpdateSnapshots@CMVPEditControl@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPEditControl::_DetectUserChanges(CMVPEditControl *this)
{
  LPVOID *v1; // rdi
  LPCWSTR *v3; // rsi
  LPCWSTR v4; // rax
  int updated; // ebp
  const WCHAR *v6; // rcx
  int v7; // edi
  BOOL v8; // ecx
  int v9; // eax

  v1 = (LPVOID *)((char *)this + 600);
  v3 = (LPCWSTR *)((char *)this + 584);
  if ( !*((_DWORD *)this + 155) )
  {
    CoTaskMemFree(*v1);
    v4 = *v3;
    *v3 = 0LL;
    *v1 = (LPVOID)v4;
  }
  if ( !*((_DWORD *)this + 154) )
    *((_QWORD *)this + 76) = *((_QWORD *)this + 74);
  updated = CMVPEditControl::_UpdateSnapshots(this);
  if ( updated >= 0 )
  {
    v6 = (const WCHAR *)*v1;
    v7 = 1;
    v8 = !v6 || StrCmpCW(v6, *v3);
    v9 = *((_DWORD *)this + 149);
    *((_DWORD *)this + 155) = v8;
    if ( *((_DWORD *)this + 153) == v9 && *((_DWORD *)this + 152) == *((_DWORD *)this + 148) )
      v7 = 0;
    *((_DWORD *)this + 154) = v7;
    if ( v8 || v7 )
      PostMessageW(*((HWND *)this + 43), 0x402u, 0LL, 0LL);
  }
  return (unsigned int)updated;
}
