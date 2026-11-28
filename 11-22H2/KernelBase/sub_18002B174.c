/*
 * XREFs of sub_18002B174 @ 0x18002B174
 * Callers:
 *     sub_18002B0BC @ 0x18002B0BC (sub_18002B0BC.c)
 * Callees:
 *     sub_18000F364 @ 0x18000F364 (sub_18000F364.c)
 *     sub_18000F47C @ 0x18000F47C (sub_18000F47C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_18001CC14 @ 0x18001CC14 (sub_18001CC14.c)
 *     sub_18001D450 @ 0x18001D450 (sub_18001D450.c)
 *     sub_18002B300 @ 0x18002B300 (sub_18002B300.c)
 *     sub_18002B44C @ 0x18002B44C (sub_18002B44C.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     sub_1801648E4 @ 0x1801648E4 (sub_1801648E4.c)
 */

__int64 __fastcall sub_18002B174(__int64 a1, unsigned __int16 **a2, HKEY a3, const WCHAR *a4, int a5, __int64 a6)
{
  unsigned int v7; // edi
  int v10; // eax
  signed int v11; // ebx
  _WORD *v12; // rdx
  _WORD *v13; // rax
  __int64 v14; // rcx
  __int64 i; // rbx
  unsigned __int16 *v16; // rdx
  _QWORD *v17; // rbx
  const WCHAR *v18; // rsi
  int v19; // eax
  int v21; // eax
  PVOID v22; // rbx
  unsigned int v23; // esi
  int v24; // eax
  int v25; // r9d
  int v26; // edx
  HKEY v27; // rcx
  LSTATUS Value; // eax
  bool v29; // sf
  HKEY v30; // rsi
  HKEY v31; // rcx
  _QWORD *v32; // r14
  int v33; // eax
  signed int v34; // esi
  int v35; // eax
  PVOID v36; // [rsp+30h] [rbp-40h] BYREF
  PVOID P[2]; // [rsp+38h] [rbp-38h] BYREF
  int v38; // [rsp+48h] [rbp-28h]
  _QWORD v39[4]; // [rsp+50h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]
  HKEY hKey; // [rsp+B0h] [rbp+40h] BYREF

  hKey = a3;
  v7 = 0;
  LOBYTE(hKey) = 0;
  v10 = sub_18002B300(&hKey);
  v11 = v10;
  if ( v10 < 0 )
  {
    sub_180013598((int)retaddr, 126, (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp", v10);
    return (unsigned int)v11;
  }
  if ( (_BYTE)hKey )
  {
    v36 = 0LL;
    v21 = sub_18000F364(a1, (__int64)a2, 1uLL, &v36);
    v22 = v36;
    v23 = v21;
    if ( v21 < 0 )
    {
      sub_180013598((int)retaddr, 132, (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp", v21);
LABEL_48:
      AppXFreeMemory_0(v22);
      return v23;
    }
    hKey = 0LL;
    v24 = sub_1801648E4(&hKey, -2147483646LL, v36, a5 | 0x20019u);
    v23 = v24;
    if ( v24 < 0 )
    {
      v25 = v24;
      v26 = 134;
LABEL_29:
      sub_180013598((int)retaddr, v26, (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp", v25);
      sub_180085744(&hKey);
      goto LABEL_48;
    }
    v27 = hKey;
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      Value = RegQueryValueExW(hKey, a4, 0LL, 0LL, 0LL, 0LL);
      v23 = Value;
      if ( !Value || Value == 234 )
      {
        v30 = hKey;
        v31 = 0LL;
        v32 = (_QWORD *)a6;
        hKey = 0LL;
        if ( *(HKEY *)a6 != v30 )
        {
          if ( (unsigned __int64)(*(_QWORD *)a6 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            RegCloseKey(*(HKEY *)a6);
            v31 = hKey;
          }
          *v32 = v30;
        }
        if ( (unsigned __int64)v31 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v31);
        v23 = 0;
        goto LABEL_48;
      }
      if ( (unsigned int)(Value - 2) > 1 )
      {
        v29 = Value < 0;
        if ( Value > 0 )
        {
          v23 = (unsigned __int16)Value | 0x80070000;
          v29 = 1;
        }
        if ( v29 )
        {
          v25 = v23;
          v26 = 138;
          goto LABEL_29;
        }
      }
      v27 = hKey;
    }
    if ( (unsigned __int64)v27 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v27);
    AppXFreeMemory_0(v22);
  }
  v12 = *(_WORD **)(a1 + 8);
  if ( a2 )
  {
    v38 = 0;
    *(_OWORD *)P = 0LL;
    if ( v12 )
    {
      v13 = v12;
      v14 = 1073741822LL;
      do
      {
        if ( !*v13 )
          break;
        ++v13;
        --v14;
      }
      while ( v14 );
      v11 = v14 == 0 ? 0x80070057 : 0;
      if ( v14 )
      {
        v11 = sub_18002B44C(P, v12, (1073741822 - (_DWORD)v14) & (unsigned int)-(v14 != 0));
        if ( v11 >= 0 )
          goto LABEL_10;
      }
      else
      {
        sub_180015C60((int)retaddr, 525, (int)"onecore\\base\\appmodel\\common\\widestring.cpp", v11);
      }
      sub_180013598((int)retaddr, 155, (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp", v11);
LABEL_54:
      sub_180088AD4(P);
      return (unsigned int)v11;
    }
    sub_18001D450((__int64)P);
LABEL_10:
    for ( i = 0LL; !i; i = 1LL )
    {
      v16 = *a2;
      if ( !*a2 )
        break;
      v39[1] = P;
      v39[0] = off_180284F80;
      v39[2] = P;
      v33 = sub_18000F47C((__int64)v39, v16);
      v34 = v33;
      if ( v33 < 0 )
      {
        sub_180013598((int)retaddr, 158, (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp", v33);
        v11 = v34;
        goto LABEL_54;
      }
    }
    v17 = (_QWORD *)a6;
    v18 = (const WCHAR *)P[1];
    if ( (unsigned __int64)(*(_QWORD *)a6 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(*(HKEY *)a6);
    *v17 = 0LL;
    v19 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, v18, (__int64)v17, 0LL);
    v11 = v19;
    if ( v19 > 0 )
      v11 = (unsigned __int16)v19 | 0x80070000;
    if ( v11 >= 0 )
    {
      if ( P[1] )
        RtlFreeHeap(HeapHandle, 0, P[1]);
      return 0LL;
    }
    if ( P[1] )
      AppXFreeMemory_0(P[1]);
    return (unsigned int)v11;
  }
  v35 = sub_18001CC14((HKEY *)a6, HKEY_LOCAL_MACHINE, *(PCWSTR *)(a1 + 8));
  if ( v35 < 0 )
    return (unsigned int)v35;
  return v7;
}
