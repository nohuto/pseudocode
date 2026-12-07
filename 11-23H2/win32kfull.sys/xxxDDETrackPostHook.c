/*
 * XREFs of xxxDDETrackPostHook
 * Callers:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 * Callees:
 *     ?FindDdeConv@@YAPEAUtagDDECONV@@PEAUtagWND@@0@Z
 *     ?xxxFreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     ?xxxUnexpectedClientPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxUnexpectedServerPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     _guard_dispatch_icall_nop
 *     Feature_3892815163__private_IsEnabledDeviceUsage
 *     Feature_568059192__private_IsEnabledDeviceUsage
 *     HMValidateHandleNoSecure
 *     UserSetLastError
 *     xxxClientFreeDDEHandle
 *     xxxClientGetDDEHookData
 *     xxxMessageEvent
 */

__int64 __fastcall xxxDDETrackPostHook(unsigned int *a1, struct tagWND *a2, __int64 a3, __int64 *a4)
{
  struct tagDDECONV *DdeConv; // rdi
  unsigned int v6; // ebx
  int v10; // ecx
  struct tagWND *v11; // rax
  struct tagFREELIST *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  BOOL v16; // eax
  __int64 v17; // rdx
  BOOL v18; // eax
  __int64 v19; // rax
  unsigned int v20; // eax
  __int128 v22; // [rsp+30h] [rbp-68h] BYREF
  __int64 v23; // [rsp+40h] [rbp-58h]
  _OWORD v24[3]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v25; // [rsp+78h] [rbp-20h]

  DdeConv = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v6 = 2;
  if ( (MonitorFlags & 0x4000000) != 0 )
  {
    v10 = *a1;
    memset(v24, 0, sizeof(v24));
    v25 = 0LL;
    if ( v10 == 994 || v10 == 996 || v10 == 997 || (unsigned int)(v10 - 999) < 2 )
    {
      xxxClientGetDDEHookData(v10, *a4, (__int64)v24);
    }
    else
    {
      *(_QWORD *)&v24[0] = *(unsigned __int16 *)a4;
      *((_QWORD *)&v24[0] + 1) = *((unsigned __int16 *)a4 + 1);
    }
    xxxMessageEvent((__int64 *)a2, *a1, a3, *a4, 0x4000000, (__int64)v24);
  }
  if ( *(_QWORD *)(gptiCurrent + 432LL) != *(_QWORD *)(*((_QWORD *)a2 + 2) + 432LL) )
  {
    if ( *a1 == 992 )
    {
      return 0;
    }
    v11 = (struct tagWND *)ValidateHwnd(a3);
    if ( !v11 )
    {
      v6 = (*a1 == 993) + 1;
LABEL_29:
      if ( v6 != 1 || (*(_DWORD *)(gptiCurrent + 496LL) & 1) != 0 )
      {
        return v6;
      }
      v17 = 0x8000LL;
      switch ( (unsigned __int16)*a1 )
      {
        case 0x3E2u:
          v17 = 33025LL;
          break;
        case 0x3E3u:
          break;
        case 0x3E4u:
          v17 = 32769LL;
          break;
        default:
          if ( (unsigned __int16)*a1 != 997 )
          {
            if ( (unsigned __int16)*a1 == 998 )
            {
              break;
            }
            if ( (unsigned __int16)*a1 != 999 )
            {
              if ( (unsigned __int16)*a1 != 1000 )
              {
                return v6;
              }
              v17 = 34816LL;
              break;
            }
          }
          v17 = 32899LL;
          break;
      }
      if ( DdeConv )
      {
        xxxClientFreeDDEHandle(*a4, v17);
        return 3;
      }
      return v6;
    }
    DdeConv = FindDdeConv(v11, a2);
    if ( !DdeConv )
    {
      v6 = *a1 == 993;
      goto LABEL_29;
    }
    if ( gptiCurrent != *((_QWORD *)DdeConv + 2) && *(_WORD *)(gptiCurrent + 640LL) != 1024 )
    {
      UserSetLastError(1408);
      return 0;
    }
    ThreadLockAlways((__int64)DdeConv, (__int64)&v22);
    v12 = (struct tagFREELIST *)*((_QWORD *)DdeConv + 9);
    *((_QWORD *)DdeConv + 9) = 0LL;
    xxxFreeListFree(v12);
    if ( (unsigned int)Feature_568059192__private_IsEnabledDeviceUsage() )
    {
      if ( (unsigned int)Feature_3892815163__private_IsEnabledDeviceUsage() )
      {
        if ( (struct tagDDECONV *)HMValidateHandleNoSecure(*(_QWORD *)DdeConv, 10) == DdeConv )
        {
LABEL_25:
          if ( *a1 != 993 && (*((_DWORD *)DdeConv + 20) & 0xE) != 0 )
          {
            goto LABEL_27;
          }
LABEL_46:
          v19 = *((_QWORD *)DdeConv + 7);
          if ( v19 )
          {
            v20 = (*(__int64 (__fastcall **)(unsigned int *, __int64 *, struct tagDDECONV *))(v19 + 32))(
                    a1,
                    a4,
                    DdeConv);
          }
          else if ( (*((_DWORD *)DdeConv + 20) & 1) != 0 )
          {
            v20 = xxxUnexpectedServerPost(a1, a4, DdeConv);
          }
          else
          {
            v20 = xxxUnexpectedClientPost(a1, a4, DdeConv);
          }
          v6 = v20;
          goto LABEL_28;
        }
        v16 = 0;
      }
      else
      {
        v16 = (*(_BYTE *)(_HMPheFromObject((__int64)DdeConv) + 25) & 1) == 0;
      }
      if ( v16 )
      {
        goto LABEL_25;
      }
LABEL_27:
      v6 = 1;
LABEL_28:
      DdeConv = (struct tagDDECONV *)ThreadUnlock1(v14, v13, v15);
      goto LABEL_29;
    }
    if ( (unsigned int)Feature_3892815163__private_IsEnabledDeviceUsage() )
    {
      if ( (struct tagDDECONV *)HMValidateHandleNoSecure(*(_QWORD *)DdeConv, 10) == DdeConv )
      {
        goto LABEL_44;
      }
      v18 = 0;
    }
    else
    {
      v18 = (*(_BYTE *)(_HMPheFromObject((__int64)DdeConv) + 25) & 1) == 0;
    }
    if ( !v18 )
    {
      goto LABEL_27;
    }
LABEL_44:
    if ( *a1 != 993 && (*((_DWORD *)DdeConv + 20) & 6) != 0 )
    {
      goto LABEL_27;
    }
    goto LABEL_46;
  }
  return v6;
}
