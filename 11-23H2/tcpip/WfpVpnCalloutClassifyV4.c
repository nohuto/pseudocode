/*
 * XREFs of WfpVpnCalloutClassifyV4 @ 0x1C016EED0
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpVpnHandleCalloutClassify @ 0x1C016F364 (WfpVpnHandleCalloutClassify.c)
 */

char __fastcall WfpVpnCalloutClassifyV4(__int64 a1, __int64 a2)
{
  _UNKNOWN **v2; // rax
  _BYTE *v5; // r9
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  _BYTE *v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = &retaddr;
  v8 = 0LL;
  if ( *(_WORD *)a1 == 52 )
  {
    v2 = *(_UNKNOWN ***)(a1 + 8);
    if ( *((_DWORD *)v2 + 20) )
    {
      LOBYTE(v2) = *((_BYTE *)v2 + 88);
      if ( (_BYTE)v2 == 6 || (_BYTE)v2 == 17 )
      {
        LODWORD(v2) = *(_DWORD *)a2;
        if ( (*(_DWORD *)a2 & 2) != 0 )
        {
          v2 = (_UNKNOWN **)WfpPoolAllocNonPaged(288LL, 0x6E707641u, (__int64 *)&v8);
          if ( !v2 )
          {
            v5 = v8;
            v8[18] = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 88LL);
            *((_WORD *)v5 + 12) = 2;
            *((_WORD *)v5 + 76) = 2;
            *((_DWORD *)v5 + 7) = _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(a1 + 8) + 40LL));
            *((_WORD *)v5 + 13) = __ROR2__(*(_WORD *)(*(_QWORD *)(a1 + 8) + 72LL), 8);
            *((_DWORD *)v5 + 39) = _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(a1 + 8) + 104LL));
            *((_WORD *)v5 + 77) = __ROR2__(*(_WORD *)(*(_QWORD *)(a1 + 8) + 120LL), 8);
            v5[17] = 1;
            LODWORD(v2) = WfpVpnHandleCalloutClassify(*(_QWORD *)(a2 + 32), (__int64)&vpnFlowTriggerCountv4);
            if ( (int)v2 < 0 )
              LOBYTE(v2) = WfpPoolFree((void **)&v8);
          }
        }
      }
    }
  }
  return (char)v2;
}
