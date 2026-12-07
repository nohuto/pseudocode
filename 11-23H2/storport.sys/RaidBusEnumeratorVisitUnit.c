/*
 * XREFs of RaidBusEnumeratorVisitUnit
 * Callers:
 *     RaidAdapterEnumerateBus
 *     RaidAdapterTargetedRescan
 *     RaidUpdateUnitIdentityWorkRoutine
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaCallMiniportUnitControl
 *     RaidAllocatePool
 *     RaidBusEnumeratorGenericInquiry
 *     RaidBusEnumeratorGetUnit
 *     RaidBusEnumeratorProcessBusUnit
 *     RaidBusEnumeratorReleaseUnit
 *     RaidIsUnitControlSupported
 *     RaidRemoveTrailingBlanks
 *     WPP_SF_d
 *     WPP_SF_DDD
 */

int __fastcall RaidBusEnumeratorVisitUnit(__int64 *a1, int a2)
{
  int result; // eax
  int v5; // edi
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  _OWORD *Pool; // rax
  int v10; // r8d
  int v11; // r8d
  char v12; // dl
  int v13; // eax
  int v14; // eax
  unsigned int v15; // eax
  __int64 v16; // rcx
  char v17; // [rsp+28h] [rbp-D8h]
  char v18; // [rsp+28h] [rbp-D8h]
  char v19; // [rsp+28h] [rbp-D8h]
  _BYTE v20[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h]
  _BYTE *v22; // [rsp+50h] [rbp-B0h]
  __int16 v23; // [rsp+68h] [rbp-98h]
  _OWORD *v24; // [rsp+80h] [rbp-80h]
  _OWORD v25[6]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v26; // [rsp+F0h] [rbp-10h]
  int v27; // [rsp+F8h] [rbp-8h]
  __int64 v28; // [rsp+100h] [rbp+0h]

  memset_0(v20, 0, 0x60uLL);
  result = RaidBusEnumeratorGetUnit(a1, a2, (__int64)v20);
  if ( result < 0 )
  {
    return result;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xEu)
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    v17 = v20[6];
    WPP_SF_DDD(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_592e485cf0853391f184037ba0ea23e1_Traceguids,
      v20[4],
      v20[5]);
  }
  v5 = RaidBusEnumeratorGenericInquiry((__int64)&RaidEnumInquiryCallback, a1, a2, (__int64)v20, 0x24u, v17);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xEu)
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_592e485cf0853391f184037ba0ea23e1_Traceguids, v5);
  }
  if ( v5 < 0 )
  {
LABEL_23:
    RaidBusEnumeratorProcessBusUnit(a1, (__int64)v20);
    goto LABEL_24;
  }
  v6 = RaidBusEnumeratorGenericInquiry((__int64)&RaidEnumSupportedPagesCallback, a1, a2, (__int64)v20, 0xFFu, v18);
  v5 = v6;
  if ( v6 != -1073741801 && v6 != -1073741670 )
  {
    if ( (v20[0] & 1) == 0
      || (v13 = RaidBusEnumeratorGenericInquiry((__int64)&RaidEnumDeviceIdCallback, a1, a2, (__int64)v20, 0xFFu, v19),
          v5 = v13,
          v13 != -1073741801)
      && v13 != -1073741670 )
    {
      if ( (v20[0] & 2) == 0
        || (v14 = RaidBusEnumeratorGenericInquiry((__int64)&RaidEnumSerialNumber, a1, a2, (__int64)v20, 0xFFu, v19),
            v5 = v14,
            v14 != -1073741801)
        && v14 != -1073741670 )
      {
        if ( !DisableIEEE1667 && ((*v22 & 0x1F) == 0 || (*v22 & 0x1F) == 0x14) )
        {
          v7 = (unsigned __int8)v22[4];
          if ( (unsigned __int8)v7 >= 0x37u )
          {
            v15 = v7 + 5;
            if ( (unsigned __int64)(v7 + 5) > 0xFF )
            {
              v15 = 255;
            }
            RaidBusEnumeratorGenericInquiry((__int64)&RaidEnumInquiry1667Callback, a1, a2, (__int64)v20, v15, v19);
          }
        }
        if ( (v20[0] & 4) != 0 )
        {
          RaidBusEnumeratorGenericInquiry((__int64)&RaidEnumAtaInformation, a1, a2, (__int64)v20, 0x23Cu, v19);
        }
        else if ( v21 && RaidIsUnitControlSupported(v21, 11) )
        {
          memset_0((char *)v25 + 8, 0, 0x68uLL);
          v8 = *a1 + 336;
          v28 = v21 + 88;
          *(_QWORD *)&v25[0] = 0x7800000002LL;
          v5 = RaCallMiniportUnitControl(v8, 11LL, (__int64)v25);
          if ( v5 >= 0
            || (v16 = *a1 + 336,
                *(_QWORD *)&v25[0] = 0x6C00000001LL,
                v5 = RaCallMiniportUnitControl(v16, 11LL, (__int64)v25),
                v5 >= 0) )
          {
            Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x6CuLL, 0x32316152u, *(void **)(*a1 + 8));
            v24 = Pool;
            if ( !Pool )
            {
              v5 = -1073741801;
              goto LABEL_24;
            }
            *Pool = v25[0];
            Pool[1] = v25[1];
            Pool[2] = v25[2];
            Pool[3] = v25[3];
            Pool[4] = v25[4];
            Pool[5] = v25[5];
            *((_QWORD *)Pool + 12) = v26;
            *((_DWORD *)Pool + 26) = v27;
            RaidRemoveTrailingBlanks((__int64)v24 + 8, 17);
            RaidRemoveTrailingBlanks((__int64)v24 + 25, v10 + 48);
            RaidRemoveTrailingBlanks((__int64)v24 + 90, v11);
          }
          else
          {
            v5 = 0;
          }
        }
        v12 = *v22 & 0x1F;
        if ( v12 == 20 )
        {
          v23 |= 2u;
        }
        else if ( (v20[0] & 0x18) == 24 && v12 == 0 )
        {
          RaidBusEnumeratorGenericInquiry(
            (__int64)&RaidEnumBlockDeviceCharacteristics,
            a1,
            a2,
            (__int64)v20,
            0x40u,
            v19);
        }
        goto LABEL_23;
      }
    }
  }
LABEL_24:
  RaidBusEnumeratorReleaseUnit(a1, (__int64)v20);
  if ( v5 != -1073741801 && v5 != -1073741670 )
  {
    return 0;
  }
  return v5;
}
