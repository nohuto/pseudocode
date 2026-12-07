/*
 * XREFs of PiCMGetObjectProperty
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset
 *     PiCMCapturePropertyInputData
 *     PiCMReleasePropertyInputData
 *     PiCMReturnBufferResultData
 */

__int64 __fastcall PiCMGetObjectProperty(
        unsigned __int64 a1,
        unsigned int a2,
        _DWORD *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  __int64 *Pool2; // rsi
  signed int ObjectProperty; // edi
  __int64 v12; // r12
  unsigned int v13; // ebx
  unsigned int v14; // r14d
  signed int v15; // eax
  int v17; // [rsp+60h] [rbp-79h] BYREF
  ULONG v18; // [rsp+64h] [rbp-75h] BYREF
  _DWORD *v19; // [rsp+68h] [rbp-71h]
  _QWORD v20[10]; // [rsp+80h] [rbp-59h] BYREF

  v19 = a6;
  memset(v20, 0, 0x48uLL);
  *a6 = 0;
  Pool2 = 0LL;
  v17 = 0;
  v18 = 0;
  ObjectProperty = PiCMCapturePropertyInputData(a1, a2, a5, (char *)v20);
  if ( ObjectProperty < 0 )
  {
    goto LABEL_25;
  }
  v12 = v20[2];
  if ( !v20[2] || HIDWORD(v20[0]) || v20[7] || LODWORD(v20[8]) || LODWORD(v20[6]) || !a3 || a4 < 0x14 )
  {
    goto LABEL_42;
  }
  v13 = 6;
  if ( SLODWORD(v20[1]) > 6 )
  {
    switch ( LODWORD(v20[1]) )
    {
      case 0x10001:
        v13 = 7;
        break;
      case 0x10002:
        v13 = 8;
        break;
      case 0x10003:
        v13 = 9;
        break;
      case 0x10004:
        v13 = 10;
        break;
      case 0x10005:
        v13 = 11;
        break;
      default:
        goto LABEL_42;
    }
    if ( PiDrvDbCtx )
    {
      goto LABEL_17;
    }
LABEL_42:
    ObjectProperty = -1073741811;
LABEL_22:
    v15 = PiCMReturnBufferResultData(ObjectProperty, v18, v17, 0LL, 0, SHIDWORD(v20[8]), a3, a4, v19);
    goto LABEL_23;
  }
  if ( LODWORD(v20[1]) == 6 )
  {
    goto LABEL_17;
  }
  if ( LODWORD(v20[1]) == 1 )
  {
    v13 = 1;
    goto LABEL_17;
  }
  if ( LODWORD(v20[1]) != 2 )
  {
    switch ( LODWORD(v20[1]) )
    {
      case 3:
        v13 = 4;
        goto LABEL_17;
      case 4:
        v13 = 3;
        goto LABEL_17;
      case 5:
        v13 = 5;
        goto LABEL_17;
    }
    goto LABEL_42;
  }
  v13 = 2;
LABEL_17:
  v14 = a4 - 20;
  if ( a4 != 20 )
  {
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, v14, '4pnP');
    if ( !Pool2 )
    {
      ObjectProperty = -1073741670;
    }
    if ( ObjectProperty < 0 )
    {
      goto LABEL_22;
    }
  }
  ObjectProperty = PnpGetObjectProperty(
                     *(__int64 *)&PiPnpRtlCtx,
                     v12,
                     v13,
                     0LL,
                     0LL,
                     (__int64)&v20[3] + 4,
                     &v17,
                     Pool2,
                     v14,
                     &v18,
                     0);
  if ( ObjectProperty < 0 )
  {
    goto LABEL_22;
  }
  v15 = PiCMReturnBufferResultData(ObjectProperty, v18, v17, Pool2, v18, SHIDWORD(v20[8]), a3, a4, v19);
LABEL_23:
  ObjectProperty = v15;
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, '4pnP');
  }
LABEL_25:
  PiCMReleasePropertyInputData((__int64)v20);
  return (unsigned int)ObjectProperty;
}
