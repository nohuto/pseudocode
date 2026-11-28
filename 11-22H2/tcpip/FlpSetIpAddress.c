/*
 * XREFs of FlpSetIpAddress @ 0x1C01C23B0
 * Callers:
 *     FlSetInterface @ 0x1C009F200 (FlSetInterface.c)
 * Callees:
 *     FlpFlushQueuedPmRemoveOids @ 0x1C0089CF4 (FlpFlushQueuedPmRemoveOids.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C01564B4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C01BDC0C (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpSetAddressWolPattern @ 0x1C01C1F10 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01C20C4 (FlpSetArpNDOffload.c)
 */

__int64 __fastcall FlpSetIpAddress(__int64 a1)
{
  __int64 v1; // rax
  int v2; // edi
  int v3; // r13d
  __int64 v4; // r15
  __int64 v5; // rbx
  unsigned __int16 v6; // r12
  int v7; // ecx
  int active; // eax
  int v9; // eax
  __int64 v10; // r9
  int v11; // r9d
  int v12; // edx
  _DWORD *v13; // r14
  bool v14; // zf
  bool v15; // zf
  int v16; // eax
  bool v17; // zf
  bool v18; // zf
  int v19; // eax
  bool v21; // [rsp+70h] [rbp+8h]
  __int64 v22; // [rsp+78h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  v22 = 0LL;
  v3 = -1073741823;
  v4 = *(_QWORD *)(a1 + 40);
  v5 = *(_QWORD *)(v1 + 48);
  v6 = *(_WORD *)(*(_QWORD *)(v5 + 32) + 92LL);
  if ( (*(_DWORD *)(v5 + 1028) & 0x400) != 0 && !*(_DWORD *)(v5 + 232) )
  {
    v7 = *(_DWORD *)(a1 + 28) - 3;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        v21 = (*(_DWORD *)(v5 + 156) & 0xC) != 4;
        if ( *(_DWORD *)(v4 + 52) )
        {
          if ( (*(_DWORD *)(v5 + 156) & 0xC) != 4 )
          {
            active = NetioNcmActiveReferenceRequest(*(_QWORD *)(v5 + 944), 10LL, 3LL, 0LL, &v22);
            v3 = active;
            if ( active < 0 && (byte_1C022174D & 1) != 0 )
              McTemplateK0qqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_ACTIVE_REF_FAILURE,
                &MICROSOFT_TCPIP_PROVIDER,
                0,
                *(_DWORD *)(v5 + 952),
                3,
                active);
          }
          if ( (*(_BYTE *)(v4 + 48) & 2) != 0 )
          {
            if ( v21 )
            {
              v9 = FlpSetAddressWolPattern(v5, v6, -50265845, (IN6_ADDR *)v4);
LABEL_18:
              v2 = v9;
LABEL_48:
              if ( v3 >= 0 )
              {
                LOBYTE(v10) = 1;
                v19 = NetioNcmActiveReferenceRequest(*(_QWORD *)(v5 + 944), 10LL, 3LL, v10, &v22);
                if ( v19 < 0 && (byte_1C022174D & 1) != 0 )
                  McTemplateK0qqqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCPIP_ACTIVE_REF_FAILURE,
                    &MICROSOFT_TCPIP_PROVIDER,
                    1,
                    *(_DWORD *)(v5 + 952),
                    3,
                    v19);
              }
              return (unsigned int)v2;
            }
            v11 = 0;
            v12 = -50265845;
          }
          else
          {
            if ( v21 )
            {
              v9 = FlpSetArpNDOffload(v5, v6, -50265841, (__int128 *)v4);
              goto LABEL_18;
            }
            v11 = 1;
            v12 = -50265841;
          }
          v9 = FlpTryToEnqueuePmRemoveOid(v5, v12, *(_DWORD *)(v4 + 52), v11);
          goto LABEL_18;
        }
      }
    }
    else
    {
      v13 = (_DWORD *)(v5 + 748);
      if ( (*(_DWORD *)(v5 + 728) & 1) != 0 || (v6 != 2 ? (v14 = (*v13 & 2) == 0) : (v14 = (*v13 & 1) == 0), !v14) )
      {
        if ( (*(_BYTE *)(v4 + 48) & 1) != 0 || (v6 != 2 ? (v15 = (*v13 & 2) == 0) : (v15 = (*v13 & 1) == 0), !v15) )
        {
          v16 = NetioNcmActiveReferenceRequest(*(_QWORD *)(v5 + 944), 10LL, 3LL, 0LL, &v22);
          v3 = v16;
          if ( v16 < 0 && (byte_1C022174D & 1) != 0 )
            McTemplateK0qqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_ACTIVE_REF_FAILURE,
              &MICROSOFT_TCPIP_PROVIDER,
              0,
              *(_DWORD *)(v5 + 952),
              3,
              v16);
          if ( (*(_DWORD *)(v5 + 156) & 0xC) != 0 )
          {
            v2 = -1073676271;
          }
          else
          {
            FlpFlushQueuedPmRemoveOids(v5);
            if ( v6 == 2 )
              v17 = (*v13 & 1) == 0;
            else
              v17 = (*v13 & 2) == 0;
            if ( !v17 )
              v2 = FlpSetArpNDOffload(v5, v6, -50265843, (__int128 *)v4);
            if ( (*(_BYTE *)(v4 + 48) & 1) != 0 )
            {
              v18 = v6 == 2 ? (*v13 & 1) == 0 : (*v13 & 2) == 0;
              if ( v18 || v2 < 0 )
              {
                v2 = FlpSetAddressWolPattern(v5, v6, -50265846, (IN6_ADDR *)v4);
                if ( v2 >= 0 )
                  *(_BYTE *)(v4 + 48) |= 2u;
              }
            }
          }
          goto LABEL_48;
        }
      }
      return (unsigned int)-1073741637;
    }
    return (unsigned int)v2;
  }
  return 3221225473LL;
}
