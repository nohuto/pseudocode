/*
 * XREFs of RegCreateKeyExInternalW @ 0x18002C7E0
 * Callers:
 *     sub_180017C00 @ 0x180017C00 (sub_180017C00.c)
 *     sub_180018B4C @ 0x180018B4C (sub_180018B4C.c)
 *     sub_18001A25C @ 0x18001A25C (sub_18001A25C.c)
 *     RegCreateKeyExW @ 0x18002C780 (RegCreateKeyExW.c)
 *     RegSetKeyValueW @ 0x180077790 (RegSetKeyValueW.c)
 *     sub_180077A04 @ 0x180077A04 (sub_180077A04.c)
 *     sub_1800823EC @ 0x1800823EC (sub_1800823EC.c)
 *     sub_1800A7214 @ 0x1800A7214 (sub_1800A7214.c)
 *     sub_1800A7558 @ 0x1800A7558 (sub_1800A7558.c)
 *     sub_1800A7620 @ 0x1800A7620 (sub_1800A7620.c)
 *     sub_1800A775C @ 0x1800A775C (sub_1800A775C.c)
 *     sub_1800A9F74 @ 0x1800A9F74 (sub_1800A9F74.c)
 *     sub_1800AA784 @ 0x1800AA784 (sub_1800AA784.c)
 *     sub_1800AC014 @ 0x1800AC014 (sub_1800AC014.c)
 *     sub_1800ACAE8 @ 0x1800ACAE8 (sub_1800ACAE8.c)
 *     sub_1801344F8 @ 0x1801344F8 (sub_1801344F8.c)
 *     sub_180155950 @ 0x180155950 (sub_180155950.c)
 * Callees:
 *     sub_18000BB58 @ 0x18000BB58 (sub_18000BB58.c)
 *     sub_18002CA70 @ 0x18002CA70 (sub_18002CA70.c)
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_18006DA88 @ 0x18006DA88 (sub_18006DA88.c)
 *     sub_180076BB4 @ 0x180076BB4 (sub_180076BB4.c)
 *     sub_1800B2770 @ 0x1800B2770 (sub_1800B2770.c)
 */

__int64 __fastcall RegCreateKeyExInternalW(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        const WCHAR *a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        _QWORD *a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int v12; // r12d
  _QWORD *v13; // r14
  unsigned int v14; // edi
  int inited; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  PVOID *v18; // rsi
  __int64 v19; // r15
  HKEY *v20; // r14
  __int64 v21; // rsi
  _QWORD *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned __int64 v28; // r15
  char v29; // al
  unsigned int v30; // ecx
  unsigned int v31; // [rsp+50h] [rbp-78h]
  __int64 v32; // [rsp+60h] [rbp-68h] BYREF
  __int64 v33; // [rsp+68h] [rbp-60h] BYREF
  _UNICODE_STRING v34; // [rsp+70h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-48h] BYREF
  _BYTE v36[32]; // [rsp+90h] [rbp-38h] BYREF
  __int64 v37; // [rsp+D0h] [rbp+8h] BYREF

  v37 = a1;
  v12 = a6;
  v32 = 0LL;
  v33 = 0LL;
  if ( a1 == -2147483644 || a1 == -2147483568 || a1 == -2147483552 )
    return 6LL;
  if ( a3 )
    return 87LL;
  if ( !a2 )
    return 1010LL;
  v13 = a8;
  if ( !a8 )
    return 1010LL;
  v14 = MapPredefinedHandleInternal(a1, &v37, &v32, &v33);
  v31 = v14;
  if ( v14 )
    goto LABEL_17;
  inited = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( inited < 0 )
    goto LABEL_31;
  DestinationString.Length += 2;
  if ( a4 )
  {
    inited = RtlInitUnicodeStringEx(&v34, a4);
    if ( inited >= 0 )
    {
      v34.Length += 2;
      goto LABEL_11;
    }
LABEL_31:
    v14 = RtlNtStatusToDosError(inited);
    v31 = v14;
    goto LABEL_17;
  }
  *(_DWORD *)&v34.Length = 0;
  v34.Buffer = 0LL;
LABEL_11:
  v17 = a7;
  if ( !a7 )
  {
    v18 = 0LL;
LABEL_13:
    v19 = v37;
    if ( (v37 & 1) != 0 )
    {
      if ( (unsigned __int8)sub_1800B2770(v17, v16) )
      {
        LODWORD(v37) = 0;
        v28 = v19 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( !(unsigned __int8)sub_1800B2770(v27, v26)
          || (unsigned int)BaseRegGetVersion(v28, &v37)
          || (v29 = 1, (_DWORD)v37 != 6) )
        {
          v29 = 0;
        }
        v30 = v12 & 0xFFFFFCFF;
        if ( v29 )
          v30 = v12;
        v14 = BaseRegCreateKey(v28, &DestinationString, &v34, a5, v30, v18, v13, a9);
        v31 = v14;
        if ( !v14 )
          *v13 |= 1uLL;
      }
    }
    else
    {
      v14 = sub_18002CA70(v37, &DestinationString, &v34, a5, v12, v18, v13, a9, a10);
      v31 = v14;
    }
    if ( v18 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18[1]);
      v14 = v31;
    }
    goto LABEL_17;
  }
  v18 = (PVOID *)v36;
  v14 = sub_18000BB58(a7, (__int64)v36);
  v31 = v14;
  if ( !v14 )
    goto LABEL_13;
LABEL_17:
  v37 = v32;
  v20 = 0LL;
  if ( v32 )
    sub_18006DA88(&v37);
  v21 = v33;
  if ( v33 )
  {
    RtlAcquireSRWLockExclusive(&stru_180383C50);
    if ( (*(_DWORD *)(v21 + 8))-- == 1 )
    {
      v24 = *(_QWORD **)(v21 + 16);
      v25 = v24[1];
      if ( v21 != v25 || *(_QWORD *)v21 != *v24 )
      {
        v20 = (HKEY *)v21;
        *(_QWORD *)(*(_QWORD *)(v21 + 16) + 8LL) = sub_180076BB4(v25, v21);
      }
    }
    RtlReleaseSRWLockExclusive(&stru_180383C50);
    if ( v20 )
    {
      RegCloseKey(*v20);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
      return v31;
    }
  }
  return v14;
}
