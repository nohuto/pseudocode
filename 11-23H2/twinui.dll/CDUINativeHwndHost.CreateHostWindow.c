/*
 * XREFs of ?CreateHostWindow@CDUINativeHwndHost@@UEAAPEAUHWND__@@KPEBG0KHHHHPEAU2@PEAUHMENU__@@PEAUHINSTANCE__@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     IsolationAwareCreateWindowExW
 */

HWND __fastcall CDUINativeHwndHost::CreateHostWindow(
        CDUINativeHwndHost *this,
        DWORD a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        DWORD dwStyle,
        int a6,
        int a7,
        int a8,
        int a9,
        HWND a10,
        HMENU a11,
        HINSTANCE a12,
        void *a13)
{
  __int64 v15; // rcx
  HWND result; // rax
  __int64 v18; // [rsp+20h] [rbp-78h]
  __int64 v19; // [rsp+28h] [rbp-70h]
  __int64 v20; // [rsp+30h] [rbp-68h]
  __int64 v21; // [rsp+38h] [rbp-60h]
  __int64 v22; // [rsp+60h] [rbp-38h]

  v15 = a2;
  LODWORD(v15) = a2 | 0x200000;
  LODWORD(v22) = 18;
  LODWORD(v21) = a9;
  LODWORD(v20) = a8;
  LODWORD(v19) = a7;
  LODWORD(v18) = a6;
  result = (HWND)CreateWindowInBand(
                   v15,
                   (__int64)a3,
                   (__int64)a4,
                   dwStyle,
                   v18,
                   v19,
                   v20,
                   v21,
                   (__int64)a10,
                   (__int64)a11,
                   (__int64)a12,
                   (__int64)a13,
                   v22);
  if ( !result )
  {
    return IsolationAwareCreateWindowExW(a2, a3, a4, dwStyle, a6, a7, a8, a9, a10, a11, a12, a13);
  }
  return result;
}
