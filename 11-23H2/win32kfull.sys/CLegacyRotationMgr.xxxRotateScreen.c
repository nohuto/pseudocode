/*
 * XREFs of ?xxxRotateScreen@CLegacyRotationMgr@@AEAAJKHPEAH@Z
 * Callers:
 *     ?xxxApplyDockedOrientation@CLegacyRotationMgr@@AEAAXXZ
 *     ?xxxApplyOrientationPreference@CLegacyRotationMgr@@AEAAXXZ
 *     ?xxxAutoRotateScreen@CLegacyRotationMgr@@UEAAJK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33@Z
 *     ?xxxSmoothRotateScreen@CLegacyRotationMgr@@AEAAJPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@HPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     memset_0
 */

__int64 __fastcall CLegacyRotationMgr::xxxRotateScreen(CLegacyRotationMgr *this, int a2, unsigned int a3, int *a4)
{
  int v7; // ebx
  __int64 v8; // rcx
  int v10; // edi
  int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int *v15; // rax
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // [rsp+20h] [rbp-E0h]
  int *v20; // [rsp+30h] [rbp-D0h]
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v22; // [rsp+44h] [rbp-BCh] BYREF
  int v23; // [rsp+48h] [rbp-B8h] BYREF
  int v24; // [rsp+4Ch] [rbp-B4h] BYREF
  _DWORD v25[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h]
  int v27; // [rsp+60h] [rbp-A0h]
  int v28; // [rsp+64h] [rbp-9Ch]
  int v29; // [rsp+68h] [rbp-98h]
  _BYTE v30[8]; // [rsp+70h] [rbp-90h] BYREF
  GUID ActivityId; // [rsp+78h] [rbp-88h] BYREF
  int v32; // [rsp+88h] [rbp-78h]
  char v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v35; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v36; // [rsp+C8h] [rbp-38h]
  int v37; // [rsp+110h] [rbp+10h]
  int v38; // [rsp+128h] [rbp+28h]
  unsigned int v39; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v40; // [rsp+140h] [rbp+40h]

  memset_0(v30, 0, 0x48uLL);
  v7 = 3;
  EtwActivityIdControl(3u, &ActivityId);
  v34 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v32 = 18;
  v33 = -1;
  v24 = 1;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( (int)DrvQueryDisplayConfig(3221225474LL, (__int64)&v24, (__int64)&v35, 0LL, v19) < 0 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( !a2 )
  {
    goto LABEL_11;
  }
  v10 = a2 - 1;
  if ( !v10 )
  {
    v7 = 2;
    goto LABEL_12;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      v7 = 4;
      goto LABEL_12;
    }
LABEL_11:
    v7 = 1;
  }
LABEL_12:
  if ( v37 != 0x80000000 && v37 != 11 && v37 != 13 )
  {
    if ( a3 )
    {
      v26 = 0LL;
      v27 = 0;
      v29 = 0;
      v25[0] = -6;
      v25[1] = 28;
      v28 = v7;
      DrvDisplayConfigSetDeviceInfo((__int64)v25, (__int64)v30);
    }
    if ( a4 )
    {
      *a4 = 1;
    }
    if ( (unsigned int)dword_1C035A1B8 <= 5 || !tlgKeywordOn((__int64)&dword_1C035A1B8, 0x200000000001LL) )
    {
      return 0LL;
    }
    v23 = v38;
    v20 = &v21;
    v15 = &v23;
    v21 = 1003;
LABEL_28:
    v22 = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v12,
      byte_1C031F191,
      v13,
      v14,
      (__int64)v15,
      (__int64)&v22,
      (__int64)v20);
    return 0LL;
  }
  LODWORD(v16) = v38;
  if ( v7 == v38 )
  {
    if ( a4 )
    {
      *a4 = 1;
    }
    if ( (unsigned int)dword_1C035A1B8 <= 5 || !tlgKeywordOn((__int64)&dword_1C035A1B8, 0x200000000001LL) )
    {
      return 0LL;
    }
    v23 = 1001;
    v20 = &v23;
    v21 = v14;
    v15 = &v21;
    goto LABEL_28;
  }
  if ( (unsigned int)dword_1C035A1B8 > 5 && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x200000000001LL) )
  {
    v23 = 1000;
    v22 = a3;
    v21 = v16;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v8,
      byte_1C031F191,
      v17,
      v16,
      (__int64)&v21,
      (__int64)&v22,
      (__int64)&v23);
    LODWORD(v16) = v38;
  }
  v18 = v35;
  if ( v7 != (_DWORD)v16 )
  {
    if ( (((unsigned __int8)v7 ^ (unsigned __int8)v16) & 1) != 0 && (v35 & 0x20000) != 0 )
    {
      v8 = v39;
      v39 = v40;
      v40 = v8;
    }
    v38 = v7;
    v18 = v35 | 0x200;
    v36 |= 0x200uLL;
  }
  v35 = v18 & 0x802CF19001030F8FuLL;
  return CLegacyRotationMgr::xxxSmoothRotateScreen(
           (CLegacyRotationMgr *)v8,
           (struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)&v35,
           a3,
           (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v30);
}
