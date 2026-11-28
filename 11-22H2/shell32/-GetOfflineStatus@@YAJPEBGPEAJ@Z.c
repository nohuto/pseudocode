/*
 * XREFs of ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x180661570
 * Callers:
 *     ?get_OfflineStatus@CFolder@@UEAAJPEAJ@Z @ 0x1806629A0 (-get_OfflineStatus@CFolder@@UEAAJPEAJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1CCscPropHelper@@QEAA@XZ @ 0x18066108C (--1CCscPropHelper@@QEAA@XZ.c)
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x180662000 (-Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetOfflineStatus(const unsigned __int16 *a1, int *a2, __int64 a3, unsigned int *a4)
{
  int v5; // edi
  unsigned int v7; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v8[2]; // [rsp+28h] [rbp-40h] BYREF
  int v9; // [rsp+38h] [rbp-30h]
  int v10; // [rsp+3Ch] [rbp-2Ch]
  int v11; // [rsp+40h] [rbp-28h]
  int v12; // [rsp+44h] [rbp-24h]
  __int64 v13; // [rsp+48h] [rbp-20h]

  *a2 = -1;
  v8[0] = &CCscComTaskContext::`vftable';
  v8[1] = 0LL;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = -1;
  v13 = 0LL;
  v5 = CCscPropHelper::Query((CCscPropHelper *)v8, a1, &v7, a4);
  if ( v5 >= 0 )
  {
    if ( v7 )
    {
      if ( v7 == 1 || v7 == 2 || v7 == 3 || v7 == 4 || v7 - 5 <= 1 )
        *a2 = 1;
    }
    else
    {
      *a2 = 0;
    }
  }
  CCscPropHelper::~CCscPropHelper((CCscPropHelper *)v8);
  return (unsigned int)v5;
}
