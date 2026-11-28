/*
 * XREFs of ?HandleMenuMsg2@CContextMenuOnHMENU@@UEAAJI_K_JPEA_J@Z @ 0x1806453F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CContextMenuOnHMENU::HandleMenuMsg2(
        CContextMenuOnHMENU *this,
        int a2,
        WPARAM a3,
        LPARAM *a4,
        __int64 *a5)
{
  LRESULT v6; // rcx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  __int64 result; // rax
  int v12; // eax
  WPARAM v13; // r8
  unsigned int v14; // eax
  UINT v15; // edx
  __int128 v16; // xmm0
  unsigned int v17; // eax
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  LPARAM lParam[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v22; // [rsp+30h] [rbp-48h]
  __int128 v23; // [rsp+40h] [rbp-38h]
  __int128 v24; // [rsp+50h] [rbp-28h]

  v6 = 0LL;
  v7 = a2 - 43;
  if ( !v7 )
  {
    v18 = *((_OWORD *)a4 + 1);
    v19 = *((_OWORD *)a4 + 2);
    *(_OWORD *)lParam = *(_OWORD *)a4;
    v22 = v18;
    v20 = *((_OWORD *)a4 + 3);
    v23 = v19;
    v24 = v20;
    v17 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)lParam, 8)) - *((_DWORD *)this + 8);
    if ( !v17 || v17 > *((_DWORD *)this + 209) )
      goto LABEL_22;
    a4 = lParam;
    v15 = 43;
    goto LABEL_20;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v16 = *((_OWORD *)a4 + 1);
    *(_OWORD *)lParam = *(_OWORD *)a4;
    v22 = v16;
    v17 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)lParam, 8)) - *((_DWORD *)this + 8);
    if ( !v17 || v17 > *((_DWORD *)this + 209) )
      goto LABEL_22;
    a4 = lParam;
    v15 = 44;
LABEL_20:
    LODWORD(lParam[1]) = *((_DWORD *)this + v17 + 8);
    goto LABEL_21;
  }
  v9 = v8 - 235;
  if ( !v9 )
  {
    a3 = *((_QWORD *)this + 2);
    v15 = 279;
    goto LABEL_21;
  }
  v10 = v9 - 8;
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      v6 = DefWindowProcW(*((HWND *)this + 3), 0x120u, a3, *((_QWORD *)this + 2));
      result = v6 == 0;
    }
    else
    {
      result = 2147500037LL;
    }
    goto LABEL_23;
  }
  v12 = (unsigned __int16)a3;
  v13 = a3 >> 16;
  if ( (v13 & 0x10) != 0 )
  {
LABEL_12:
    a4 = (LPARAM *)*((_QWORD *)this + 2);
    v15 = 287;
    a3 = (unsigned __int16)v12 | ((unsigned __int16)v13 << 16);
LABEL_21:
    v6 = SendMessageW(*((HWND *)this + 3), v15, a3, (LPARAM)a4);
    result = 0LL;
    goto LABEL_23;
  }
  v14 = v12 - *((_DWORD *)this + 8);
  if ( v14 && v14 <= *((_DWORD *)this + 209) )
  {
    v12 = *((_DWORD *)this + v14 + 8);
    goto LABEL_12;
  }
LABEL_22:
  result = 2147942487LL;
LABEL_23:
  if ( a5 )
    *a5 = v6;
  return result;
}
