/*
 * XREFs of ?SetItemBitmap@CStackComposer@@UEAAJKPEAUHBITMAP__@@H@Z @ 0x18063FB00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStackComposer::SetItemBitmap(CStackComposer *this, unsigned int a2, HBITMAP a3, int a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rsi
  _BYTE pv[4]; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+24h] [rbp-24h]
  int v10; // [rsp+28h] [rbp-20h]

  v5 = -2147024809;
  if ( a2 < 3 )
  {
    v5 = 0;
    v6 = 3LL * a2;
    *((_QWORD *)this + v6 + 1) = a3;
    *((_DWORD *)this + 2 * v6 + 4) = a4;
    if ( a3 )
    {
      GetObjectW(a3, 32, pv);
      *((_DWORD *)this + 2 * v6 + 5) = v9;
      *((_DWORD *)this + 2 * v6 + 6) = v10;
    }
    *((_DWORD *)this + 27) = 0;
  }
  return v5;
}
