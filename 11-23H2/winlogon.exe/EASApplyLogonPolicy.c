/*
 * XREFs of ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 * Callees:
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ
 *     __security_check_cookie
 *     GetLockoutUserInfoFromAuthInfo
 *     GetLockoutUserInfoFromToken
 *     GetMaxDevicePasswordFailedAttempts
 *     memset_0
 *     ProcessLogonFailure
 *     ProcessLogonSuccess
 *     WPP_SF_
 *     WPP_SF_D
 */

__int64 __fastcall EASApplyLogonPolicy(
        void *a1,
        ULONG a2,
        ULONG a3,
        _DWORD *a4,
        DWORD a5,
        int a6,
        struct CFveAutoPtr *a7,
        HANDLE TokenHandle,
        int *a9)
{
  unsigned __int16 *v9; // rdi
  __int64 v12; // r9
  unsigned __int16 *v13; // rbx
  unsigned int LockoutUserInfoFromToken; // eax
  int v15; // r15d
  unsigned int v16; // esi
  int v17; // esi
  CUser *v18; // rcx
  unsigned __int16 v19; // dx
  int v20; // [rsp+38h] [rbp-B9h]
  int v21; // [rsp+60h] [rbp-91h] BYREF
  int v22; // [rsp+64h] [rbp-8Dh] BYREF
  unsigned __int16 *v23; // [rsp+68h] [rbp-89h] BYREF
  unsigned __int16 *v24; // [rsp+70h] [rbp-81h] BYREF
  ULONG v25; // [rsp+78h] [rbp-79h]
  ULONG v26; // [rsp+7Ch] [rbp-75h]
  _DWORD *v27; // [rsp+80h] [rbp-71h]
  _BYTE pSid[80]; // [rsp+90h] [rbp-61h] BYREF

  v9 = 0LL;
  *a9 = 0;
  v27 = a4;
  v25 = a3;
  v26 = a2;
  if ( !a6 || a6 == -1073741715 || a6 == -1073741718 || a6 == -1073741043 )
  {
    memset_0(pSid, 0, 0x44uLL);
    v22 = 0;
    v13 = 0LL;
    v24 = 0LL;
    v21 = 0;
    v23 = 0LL;
    if ( TokenHandle )
    {
      v15 = 1;
      LockoutUserInfoFromToken = GetLockoutUserInfoFromToken(TokenHandle, 1, &v21, v12, pSid);
    }
    else
    {
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v23);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v24);
      LockoutUserInfoFromToken = GetLockoutUserInfoFromAuthInfo(
                                   a1,
                                   v26,
                                   v25,
                                   v27,
                                   a5,
                                   (const WCHAR *)&v22,
                                   &v21,
                                   v20,
                                   pSid,
                                   &v24,
                                   &v23);
      v15 = v22;
      v13 = v24;
      v9 = v23;
    }
    v16 = LockoutUserInfoFromToken;
    if ( LockoutUserInfoFromToken )
    {
      goto LABEL_22;
    }
    if ( !v15 )
    {
      goto LABEL_21;
    }
    v17 = v21;
    if ( !v21 && !(unsigned int)GetMaxDevicePasswordFailedAttempts(pSid) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Au, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
      }
      goto LABEL_21;
    }
    if ( a6 < 0 )
    {
      v16 = ProcessLogonFailure(a7, pSid, v13, v9, v17, a9);
      if ( v16 )
      {
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_22;
        }
        v19 = 60;
LABEL_34:
        WPP_SF_D(*((_QWORD *)v18 + 2), v19, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v16);
        goto LABEL_22;
      }
    }
    else
    {
      v16 = ProcessLogonSuccess(a7, pSid, v17);
      if ( v16 )
      {
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_22;
        }
        v19 = 59;
        goto LABEL_34;
      }
    }
LABEL_21:
    v16 = 0;
LABEL_22:
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v23);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v24);
    return v16;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x39u, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, a6);
  }
  return 0LL;
}
