/*
 * XREFs of ?VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x1801246F8
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180272D50 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802A7270 (-OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall JsonEventReaderBase::VisitArray(_DWORD *a1, __int64 a2, _OWORD *a3)
{
  int v3; // edi
  int v5; // esi
  unsigned int v6; // eax
  bool v7; // zf
  __int64 result; // rax
  _OWORD v9[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+50h] [rbp-28h]
  unsigned int v11; // [rsp+58h] [rbp-20h]
  __int16 v12; // [rsp+5Ch] [rbp-1Ch]
  __int16 v13; // [rsp+5Eh] [rbp-1Ah]
  __int16 v14; // [rsp+60h] [rbp-18h]
  __int16 v15; // [rsp+62h] [rbp-16h]

  v3 = *(unsigned __int16 *)(a2 + 48);
  v9[0] = *a3;
  v5 = 0;
  v9[1] = 0uLL;
  v10 = *(_QWORD *)(a2 + 32);
  v6 = *(_DWORD *)(a2 + 40) & 0xDFFFFFFF;
  v14 = 0;
  v7 = (*(_DWORD *)(a2 + 40) & 0x10000000) == 0;
  v11 = v6;
  v12 = *(_WORD *)(a2 + 44);
  v13 = *(_WORD *)(a2 + 46);
  result = *(unsigned __int16 *)(a2 + 50);
  v15 = *(_WORD *)(a2 + 50);
  if ( v7 )
  {
    if ( v3 )
    {
      do
      {
        if ( a1[14] )
          break;
        result = (*(__int64 (__fastcall **)(_DWORD *, _OWORD *))(*(_QWORD *)a1 + 48LL))(a1, v9);
        ++v5;
      }
      while ( v5 != v3 );
    }
  }
  else if ( v3 )
  {
    do
    {
      if ( a1[14] )
        break;
      result = (*(__int64 (__fastcall **)(_DWORD *, _OWORD *))(*(_QWORD *)a1 + 40LL))(a1, v9);
      ++v5;
    }
    while ( v5 != v3 );
  }
  return result;
}
