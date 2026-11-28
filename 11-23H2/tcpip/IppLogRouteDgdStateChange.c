/*
 * XREFs of IppLogRouteDgdStateChange @ 0x1C0004EC8
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C000523C (TcpNotifyTcbDelay.c)
 *     IppUpdateRouteDgdState @ 0x1C0187060 (IppUpdateRouteDgdState.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C005737C (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00ACDDC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     IppGetAddressesFromRoute @ 0x1C0184AE0 (IppGetAddressesFromRoute.c)
 *     McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq_EtwWriteTransfer @ 0x1C01874F0 (McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppLogRouteDgdStateChange(__int64 a1, int a2, int a3, int a4, int a5, char a6, int a7)
{
  __int64 result; // rax
  int v12; // r8d
  int v13; // r13d
  int v14; // r9d
  __int64 v15; // rdx
  int v16; // ecx
  int v17; // ecx
  __int64 v18; // rcx
  int v19; // [rsp+C8h] [rbp-80h] BYREF
  int v20; // [rsp+CCh] [rbp-7Ch] BYREF
  int v21; // [rsp+D0h] [rbp-78h] BYREF
  int v22; // [rsp+D4h] [rbp-74h] BYREF
  int v23; // [rsp+D8h] [rbp-70h] BYREF
  int v24; // [rsp+DCh] [rbp-6Ch] BYREF
  int v25; // [rsp+E0h] [rbp-68h] BYREF
  int v26; // [rsp+E4h] [rbp-64h] BYREF
  int v27; // [rsp+E8h] [rbp-60h] BYREF
  int v28; // [rsp+ECh] [rbp-5Ch] BYREF
  int v29; // [rsp+F0h] [rbp-58h] BYREF
  int v30; // [rsp+F4h] [rbp-54h] BYREF
  int v31; // [rsp+F8h] [rbp-50h] BYREF
  int v32; // [rsp+FCh] [rbp-4Ch] BYREF
  int v33; // [rsp+100h] [rbp-48h] BYREF
  int v34; // [rsp+104h] [rbp-44h] BYREF
  _BYTE v35[128]; // [rsp+108h] [rbp-40h] BYREF
  _BYTE v36[128]; // [rsp+188h] [rbp+40h] BYREF
  _BYTE v37[32]; // [rsp+208h] [rbp+C0h] BYREF
  _DWORD *v38; // [rsp+228h] [rbp+E0h]
  __int64 v39; // [rsp+230h] [rbp+E8h]
  _BYTE *v40; // [rsp+238h] [rbp+F0h]
  _DWORD v41[2]; // [rsp+240h] [rbp+F8h] BYREF
  int *v42; // [rsp+248h] [rbp+100h]
  __int64 v43; // [rsp+250h] [rbp+108h]
  _DWORD *v44; // [rsp+258h] [rbp+110h]
  __int64 v45; // [rsp+260h] [rbp+118h]
  _BYTE *v46; // [rsp+268h] [rbp+120h]
  _DWORD v47[2]; // [rsp+270h] [rbp+128h] BYREF
  int *v48; // [rsp+278h] [rbp+130h]
  __int64 v49; // [rsp+280h] [rbp+138h]
  __int64 v50; // [rsp+288h] [rbp+140h]
  __int64 v51; // [rsp+290h] [rbp+148h]
  int *v52; // [rsp+298h] [rbp+150h]
  __int64 v53; // [rsp+2A0h] [rbp+158h]
  int *v54; // [rsp+2A8h] [rbp+160h]
  __int64 v55; // [rsp+2B0h] [rbp+168h]
  int *v56; // [rsp+2B8h] [rbp+170h]
  __int64 v57; // [rsp+2C0h] [rbp+178h]
  int *v58; // [rsp+2C8h] [rbp+180h]
  __int64 v59; // [rsp+2D0h] [rbp+188h]
  int *v60; // [rsp+2D8h] [rbp+190h]
  __int64 v61; // [rsp+2E0h] [rbp+198h]
  int *v62; // [rsp+2E8h] [rbp+1A0h]
  __int64 v63; // [rsp+2F0h] [rbp+1A8h]
  int *v64; // [rsp+2F8h] [rbp+1B0h]
  __int64 v65; // [rsp+300h] [rbp+1B8h]
  int *v66; // [rsp+308h] [rbp+1C0h]
  __int64 v67; // [rsp+310h] [rbp+1C8h]
  int *v68; // [rsp+318h] [rbp+1D0h]
  __int64 v69; // [rsp+320h] [rbp+1D8h]
  int *v70; // [rsp+328h] [rbp+1E0h]
  __int64 v71; // [rsp+330h] [rbp+1E8h]
  int *v72; // [rsp+338h] [rbp+1F0h]
  __int64 v73; // [rsp+340h] [rbp+1F8h]
  int *v74; // [rsp+348h] [rbp+200h]
  __int64 v75; // [rsp+350h] [rbp+208h]

  memset(v36, 0, sizeof(v36));
  memset(v35, 0, sizeof(v35));
  result = 0LL;
  v19 = 0;
  v21 = 0;
  v20 = 0;
  if ( a2 != *(_DWORD *)(a1 + 116)
    || (byte_1C0222705 & 0x20) != 0
    && (a3 != *(_DWORD *)(a1 + 136) || a4 != *(_DWORD *)(a1 + 132) || a5 != *(_DWORD *)(a1 + 128)) )
  {
    result = IppGetAddressesFromRoute(
               a1,
               (unsigned int)&v21,
               (unsigned int)v36,
               (unsigned int)&v20,
               (__int64)v35,
               (__int64)&v19);
    v13 = v19;
    if ( a2 != *(_DWORD *)(a1 + 116) && (unsigned int)dword_1C021B798 > 5 )
    {
      result = tlgKeywordOn(&dword_1C021B798, 0x400000000000LL);
      if ( (_BYTE)result )
      {
        v15 = *(_QWORD *)(a1 + 48);
        v38 = v41;
        v40 = v36;
        v41[0] = (unsigned __int16)v21;
        v42 = &v19;
        v44 = v47;
        v46 = v35;
        v47[0] = (unsigned __int16)v20;
        v39 = 2LL;
        v41[1] = 0;
        v19 = v13;
        v43 = 4LL;
        v45 = 2LL;
        v47[1] = 0;
        v22 = *(_DWORD *)(v15 + 8);
        v48 = &v22;
        v50 = v15 + 60;
        v49 = 4LL;
        v51 = 16LL;
        v16 = *(_DWORD *)(*(_QWORD *)(v15 + 48) + 20LL);
        v52 = &v23;
        v23 = v16;
        v53 = 4LL;
        v17 = **(_DWORD **)(v15 + 48);
        v54 = &v24;
        v56 = &v25;
        v58 = &v26;
        v60 = &v27;
        v28 = *(_DWORD *)(a1 + 136);
        v62 = &v28;
        v64 = &v29;
        v30 = *(_DWORD *)(a1 + 132);
        v66 = &v30;
        v68 = &v31;
        v32 = *(_DWORD *)(a1 + 128);
        v70 = &v32;
        v33 = *(_DWORD *)(a1 + 124);
        v72 = &v33;
        v24 = v17;
        v55 = 4LL;
        v25 = a2;
        v57 = 4LL;
        v26 = v14;
        v59 = 4LL;
        v27 = a3;
        v61 = 4LL;
        v63 = 4LL;
        v29 = a4;
        v65 = 4LL;
        v67 = 4LL;
        v31 = a5;
        v69 = 4LL;
        v71 = 4LL;
        v73 = 4LL;
        v34 = a7;
        v74 = &v34;
        v75 = 4LL;
        result = tlgWriteTransfer_EtwWriteTransfer(
                   (int)&dword_1C021B798,
                   (int)&dword_1C01EA5A9,
                   0,
                   0,
                   0x15u,
                   (PEVENT_DATA_DESCRIPTOR)v37);
      }
    }
    if ( (byte_1C0222705 & 0x20) != 0 )
    {
      v18 = *(_QWORD *)(a1 + 48);
      return McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq_EtwWriteTransfer(
               v18,
               *(_QWORD *)v18,
               v12,
               v21,
               (__int64)v36,
               v20,
               (__int64)v35,
               v13,
               **(_DWORD **)v18,
               *(_DWORD *)(v18 + 8),
               a2,
               *(_DWORD *)(a1 + 116),
               a3,
               *(_DWORD *)(a1 + 136),
               a4,
               *(_DWORD *)(a1 + 132),
               a5,
               *(_DWORD *)(a1 + 128),
               *(_DWORD *)(a1 + 124),
               a6,
               *(_DWORD *)(a1 + 120),
               *(_BYTE *)(a1 + 140),
               a7);
    }
  }
  return result;
}
