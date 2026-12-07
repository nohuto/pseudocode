/*
 * XREFs of ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 * Callers:
 *     xxxRealDrawMenuItem
 * Callees:
 *     __security_check_cookie
 *     BltColor
 *     GetDpiForSystem
 *     GetOemBitmapInfoForDpi
 *     GreExtGetObjectW
 *     GreGetLayout
 *     GreSetBkColor
 *     GreSetTextColor
 *     memset_0
 *     NtGdiAlphaBlend
 *     NtGdiBitBltInternal
 *     PrepareHDCBITSBitmap
 */

__int64 __fastcall DrawMenuItemCheckMark(HDC a1, struct tagITEM *a2)
{
  LONG v2; // esi
  unsigned int v5; // r15d
  char v6; // r14
  UINT DpiForSystem; // eax
  char *OemBitmapInfoForDpi; // rax
  __int64 v9; // r8
  __int16 *v10; // rbx
  int v11; // ecx
  int v12; // eax
  LONG v13; // r13d
  HBRUSH v14; // rbp
  __int64 v15; // r14
  bool v16; // zf
  char v17; // al
  UINT v18; // eax
  HDC v19; // r10
  int v21; // [rsp+60h] [rbp-C8h]
  int v22; // [rsp+64h] [rbp-C4h]
  int v23; // [rsp+68h] [rbp-C0h]
  _BYTE v24[46]; // [rsp+70h] [rbp-B8h] BYREF
  __int16 v25; // [rsp+9Eh] [rbp-8Ah]
  int v26; // [rsp+A0h] [rbp-88h]

  v2 = 2;
  v5 = 1;
  v6 = 1;
  DpiForSystem = GetDpiForSystem();
  OemBitmapInfoForDpi = GetOemBitmapInfoForDpi(63LL, DpiForSystem);
  v9 = *(_QWORD *)a2;
  v10 = (__int16 *)OemBitmapInfoForDpi;
  v11 = *(_DWORD *)(*(_QWORD *)a2 + 76LL) - *((__int16 *)OemBitmapInfoForDpi + 3);
  v12 = 0;
  if ( v11 >= 0 )
  {
    v12 = v11;
  }
  v13 = v12 / 2;
  if ( (*(_DWORD *)(v9 + 4) & 8) != 0 )
  {
    v14 = *(HBRUSH *)(v9 + 24);
  }
  else
  {
    v14 = *(HBRUSH *)(v9 + 32);
  }
  if ( v14 )
  {
    v15 = GreSelectBitmap(ghdcMem2, (__int64)v14);
    if ( v15 )
    {
      memset_0(v24, 0, 0x68uLL);
      v22 = GreSetTextColor((__int64)a1, 0);
      v23 = GreSetBkColor((__int64)a1, 0xFFFFFF);
      if ( (**(_DWORD **)a2 & 0x2000) != 0 )
      {
        v2 = *(_DWORD *)(*(_QWORD *)a2 + 72LL) - v10[2];
      }
      if ( (unsigned int)GreExtGetObjectW(v14, 104LL, (__int64)v24) == 104 && v25 == 32 && !v26 )
      {
        LOBYTE(v21) = 0;
        HIWORD(v21) = 511;
        v16 = (GreGetLayout((__int64)a1) & 1) == 0;
        v17 = 0;
        if ( !v16 )
        {
          v17 = 0x80;
        }
        BYTE1(v21) = v17;
        NtGdiAlphaBlend((Gre::Base *)a1, v2, v13, v10[3], v10[3], ghdcMem2, 0, 0, v10[2], v10[3], v21, 0LL);
      }
      else
      {
        NtGdiBitBltInternal(a1, v2, v13, v10[2], v10[3], ghdcMem2, 0, 0, 12060490, 0xFFFFFF, 0);
      }
      GreSetTextColor((__int64)a1, v22);
      GreSetBkColor((__int64)a1, v23);
      GreSelectBitmap(ghdcMem2, v15);
    }
  }
  else if ( (*(_DWORD *)(v9 + 4) & 8) != 0 )
  {
    if ( (*(_DWORD *)v9 & 0x200) != 0 )
    {
      v18 = GetDpiForSystem();
      v10 = (__int16 *)GetOemBitmapInfoForDpi(64LL, v18);
    }
    if ( (**(_DWORD **)a2 & 0x2000) != 0 )
    {
      v2 = *(_DWORD *)(*(_QWORD *)a2 + 72LL) - v10[2];
    }
    if ( (GreGetLayout((__int64)a1) & 1) != 0 && a1 != *(HDC *)(gpDispInfo + 72LL) )
    {
      v6 = 3;
    }
    v19 = (HDC)PrepareHDCBITSBitmap(0LL);
    if ( v19 )
    {
      BltColor(a1, 0LL, v19, v2, v13, v10[2], v10[3], *v10, v10[1], v6);
    }
  }
  else
  {
    return 0;
  }
  return v5;
}
