/*
 * XREFs of ?Is31TrayWindow@@YAHPEAUtagWND@@@Z
 * Callers:
 *     ?IsTrayWindow@@YA_NPEAUtagWND@@W4TrayCheckOption@@@Z
 *     ?xxxUpdateTray@@YAXPEAUtagWND@@@Z
 * Callees:
 *     ?IsVSlick@@YAHPEAUtagWND@@@Z
 */

__int64 __fastcall Is31TrayWindow(struct tagWND *a1)
{
  struct tagWND *v1; // rdx
  unsigned int v2; // ebx
  __int64 result; // rax
  _BYTE *v4; // rcx
  char v5; // al

  v1 = (struct tagWND *)*((_QWORD *)a1 + 15);
  v2 = 0;
  if ( v1 )
  {
    v4 = (_BYTE *)*((_QWORD *)v1 + 5);
    if ( (char)v4[24] >= 0 )
    {
      result = (v4[20] & 0x40) == 0 && ((v5 = v4[30], (v5 & 0xA) == 0) || (v5 & 0xC0) == 0 && (v4[31] & 0x20) == 0)
            || IsVSlick(v1);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    LOBYTE(v2) = !IsVSlick(a1);
    return v2;
  }
  return result;
}
