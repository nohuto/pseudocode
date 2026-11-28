/*
 * XREFs of ?SetLine@CProgressDialog@@UEAAJKPEBGHPEBX@Z @ 0x180026FE0
 * Callers:
 *     ?UpdateText@CProgressDialog@@UEAAJW4_SPTEXT@@PEBGH@Z @ 0x180026FA0 (-UpdateText@CProgressDialog@@UEAAJW4_SPTEXT@@PEBGH@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
 */

__int64 __fastcall CProgressDialog::SetLine(CProgressDialog *this, int a2, const unsigned __int16 *a3, int a4)
{
  unsigned int v7; // ebx
  unsigned int v8; // esi
  int v9; // edx
  HWND v10; // rcx

  v7 = -2147418113;
  if ( !*((_DWORD *)this + 42) )
  {
    v8 = 0;
    v9 = a2 - 2;
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        v8 = 2;
        if ( (*((_BYTE *)this + 104) & 2) != 0 && !*((_DWORD *)this + 29) )
          return (unsigned int)-2147024809;
      }
    }
    else
    {
      v8 = 1;
    }
    Str_SetPtrW((LPWSTR *)this + v8 + 25, a3);
    *((_DWORD *)this + v8 + 60) = a4;
    v7 = 0;
    v10 = (HWND)*((_QWORD *)this + 12);
    if ( v10
      && !(unsigned int)SendMessageW(v10, 0x8009u, (unsigned __int16)a4 | (unsigned __int64)(v8 << 16), (LPARAM)a3) )
    {
      return (unsigned int)-2147467259;
    }
  }
  return v7;
}
