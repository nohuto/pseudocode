/*
 * XREFs of ?Init@CThumbnail@@UEAAJPEAUHWND__@@I@Z @ 0x1800E72D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CThumbnail::Init(CThumbnail *this, HWND a2, int a3)
{
  __int64 result; // rax

  *((_QWORD *)this + 2) = a2;
  result = 0LL;
  *((_DWORD *)this + 6) = a3;
  return result;
}
