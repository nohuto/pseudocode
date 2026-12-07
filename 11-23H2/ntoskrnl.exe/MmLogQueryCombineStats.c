/*
 * XREFs of MmLogQueryCombineStats
 * Callers:
 *     EtwpKernelTraceRundown
 *     PfQuerySuperfetchInformation
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     EtwTraceSiloDcEvent
 */

_OWORD *__fastcall MmLogQueryCombineStats(__int64 a1, int *a2, _DWORD *a3)
{
  int v5; // eax
  _OWORD *v6; // r10
  int v7; // edx
  int v8; // eax
  int v9; // ecx
  bool v10; // cc
  _OWORD *result; // rax
  int v12; // r9d
  _OWORD *v13; // [rsp+30h] [rbp-50h] BYREF
  int v14; // [rsp+38h] [rbp-48h]
  int v15; // [rsp+3Ch] [rbp-44h]
  _OWORD *v16; // [rsp+40h] [rbp-40h] BYREF
  int v17; // [rsp+48h] [rbp-38h]
  int v18; // [rsp+4Ch] [rbp-34h]
  _OWORD v19[2]; // [rsp+50h] [rbp-30h] BYREF

  memset(v19, 0, sizeof(v19));
  if ( a3 )
  {
    v5 = *a3;
  }
  else
  {
    v5 = 0;
  }
  v6 = v19;
  if ( a3 )
  {
    v6 = a3;
  }
  *(_DWORD *)v6 = v5 & 0xFFFFFFC0 | 1;
  *((_DWORD *)v6 + 1) = dword_140C6F708;
  *((_QWORD *)v6 + 1) = qword_140C6F6F0 + qword_140C6F6F8;
  *((_QWORD *)v6 + 2) = qword_140C6F700;
  v7 = dword_140C6F70C;
  v8 = dword_140C6F70C;
  *((_DWORD *)v6 + 6) = dword_140C6F70C;
  v9 = dword_140C6F710;
  v10 = v7 <= dword_140C6F710;
  *((_DWORD *)v6 + 7) = dword_140C6F710;
  if ( !v10 )
  {
    v8 = v9;
  }
  *((_DWORD *)v6 + 6) = v8;
  result = v19;
  if ( v6 == v19 )
  {
    if ( a1 && a2 )
    {
      v15 = 0;
      v12 = *a2;
      v13 = v6;
      v14 = 32;
      return (_OWORD *)EtwTraceSiloDcEvent((int)&v13, 1, a1, v12, 636, 4200450);
    }
    else
    {
      v18 = 0;
      v16 = v6;
      v17 = 32;
      return (_OWORD *)EtwTraceKernelEvent((unsigned int)&v16, 1, 537395200, 636, 4200450);
    }
  }
  return result;
}
