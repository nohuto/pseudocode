/*
 * XREFs of RaidBusEnumeratorGetLunListFromTarget
 * Callers:
 *     RaidBusEnumeratorGetLunList
 * Callees:
 *     memset_0
 *     RaidBusEnumeratorIssueReportLuns
 *     RaidSelectDeviceDumpCollectionMode
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_q
 *     WPP_SF_qD
 *     WPP_SF_qddd
 */

__int64 __fastcall RaidBusEnumeratorGetLunListFromTarget(__int64 *a1, int a2, __int64 a3, _BYTE *a4)
{
  int v8; // eax
  unsigned int v9; // edi
  __int64 result; // rax
  __int64 v11; // rbp
  unsigned __int8 *v12; // rdi
  unsigned int v13; // ebx
  unsigned __int8 *v14; // rdi
  unsigned __int16 v15; // bx
  unsigned __int16 i; // bx
  __int64 v17; // [rsp+20h] [rbp-58h]
  int v18; // [rsp+20h] [rbp-58h]
  int v19; // [rsp+28h] [rbp-50h]
  int v20; // [rsp+30h] [rbp-48h]
  int v21; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int8 *v22; // [rsp+48h] [rbp-30h] BYREF

  v21 = 16;
  v22 = 0LL;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xEu)
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v20 = BYTE2(a2);
    v19 = BYTE1(a2);
    v18 = (unsigned __int8)a2;
    WPP_SF_qddd(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_592e485cf0853391f184037ba0ea23e1_Traceguids,
      *a1,
      v18,
      v19,
      v20);
  }
  v8 = RaidBusEnumeratorIssueReportLuns(a1, a2, a3, (unsigned int *)&v21, &v22);
  v9 = v8;
  if ( v8 >= 0 )
  {
    LOWORD(v11) = 0;
LABEL_8:
    memset_0(a4, 0, 0xFFuLL);
    v12 = v22;
    v13 = (unsigned int)(v22[3] | ((v22[2] | ((v22[1] | (*v22 << 8)) << 8)) << 8)) >> 3;
    RaidSelectDeviceDumpCollectionMode(*a1);
    if ( v13 )
    {
      v14 = v12 + 9;
      v11 = v13;
      do
      {
        v15 = _byteswap_ushort(*(_WORD *)(v14 - 1)) & 0x3FFF;
        if ( v15 >= 0xFFu )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
          {
            if ( _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xEu) && WPP_GLOBAL_Control->Level >= 3u )
            {
              LODWORD(v17) = v15;
              WPP_SF_qD(
                WPP_GLOBAL_Control->Logger,
                0x11u,
                (__int64)&WPP_592e485cf0853391f184037ba0ea23e1_Traceguids,
                *a1,
                v17);
            }
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xEu)
              && WPP_GLOBAL_Control->Level >= 3u )
            {
              WPP_SF_d(
                WPP_GLOBAL_Control->Logger,
                0x12u,
                (__int64)&WPP_592e485cf0853391f184037ba0ea23e1_Traceguids,
                v15);
            }
          }
        }
        else
        {
          a4[v15] = 1;
        }
        v14 += 8;
        --v11;
      }
      while ( v11 );
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      if ( _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xEu) && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x13u, (__int64)&WPP_592e485cf0853391f184037ba0ea23e1_Traceguids, *a1);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xEu)
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_592e485cf0853391f184037ba0ea23e1_Traceguids);
      }
    }
    for ( i = v11; i < 0xFFu; ++i )
    {
      if ( *a4 != (_BYTE)v11
        && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xEu)
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x15u, (__int64)&WPP_592e485cf0853391f184037ba0ea23e1_Traceguids, i);
      }
      ++a4;
    }
    return 0LL;
  }
  if ( v8 == -1073741789 )
  {
    result = RaidBusEnumeratorIssueReportLuns(a1, a2, a3, (unsigned int *)&v21, &v22);
    if ( (_DWORD)result == v9 )
    {
      v21 = 8 * *(unsigned __int8 *)(*a1 + 490) + 8;
      result = RaidBusEnumeratorIssueReportLuns(a1, a2, a3, (unsigned int *)&v21, &v22);
    }
    LOWORD(v11) = 0;
    if ( (int)result >= 0 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xEu)
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_592e485cf0853391f184037ba0ea23e1_Traceguids, v8);
    }
    return v9;
  }
  return result;
}
