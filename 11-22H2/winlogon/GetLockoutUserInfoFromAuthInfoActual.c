/*
 * XREFs of GetLockoutUserInfoFromAuthInfoActual @ 0x1400A5EDC
 * Callers:
 *     GetLockoutUserInfoFromAuthInfo @ 0x1400A5E34 (GetLockoutUserInfoFromAuthInfo.c)
 * Callees:
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1400A4C34 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     EasLogonS4U @ 0x1400A53E4 (EasLogonS4U.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x1400A5840 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     GetConnectedAccountUserInfo @ 0x1400A58E8 (GetConnectedAccountUserInfo.c)
 *     GetLockoutUserInfoFromToken @ 0x1400A6108 (GetLockoutUserInfoFromToken.c)
 *     ParseUserInfo @ 0x1400A69E8 (ParseUserInfo.c)
 */

__int64 __fastcall GetLockoutUserInfoFromAuthInfoActual(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        DWORD cbAuthBuffer,
        LPCWSTR lpAccountName,
        __int64 a7,
        int a8,
        PSID Sid,
        _QWORD *a10,
        HANDLE TokenHandle)
{
  WCHAR *v11; // rsi
  _QWORD *v12; // r13
  unsigned int v13; // edi
  _DWORD *v14; // r12
  _QWORD *v16; // rax
  _WORD *v17; // r14
  WCHAR *v18; // r15
  unsigned int ConnectedAccountUserInfo; // ebx
  CUser *v20; // rcx
  __int64 v21; // rdx
  int v23; // [rsp+20h] [rbp-10h]

  v11 = (WCHAR *)lpAccountName;
  v12 = TokenHandle;
  v13 = 0;
  v14 = (_DWORD *)a7;
  v16 = a10;
  *(_DWORD *)lpAccountName = 0;
  *v12 = 0LL;
  *v14 = 0;
  *v16 = 0LL;
  a8 = 0;
  a7 = 0LL;
  lpAccountName = 0LL;
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&lpAccountName);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&a7);
  if ( (unsigned int)ParseUserInfo(a4, cbAuthBuffer, (__int64)&lpAccountName) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
    }
    goto LABEL_7;
  }
  if ( a8 )
  {
    TokenHandle = 0LL;
    SH<void *,SH_HANDLE>::Reset(&TokenHandle);
    v17 = (_WORD *)a7;
    v18 = (WCHAR *)lpAccountName;
    if ( (unsigned int)EasLogonS4U(a1, a2, a3, a7, (__int64)lpAccountName, (__int64)&TokenHandle) )
    {
      ConnectedAccountUserInfo = GetConnectedAccountUserInfo(v18, v17, v11, v14, v23, Sid);
      if ( ConnectedAccountUserInfo )
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_24;
        }
        v21 = 38LL;
        goto LABEL_23;
      }
    }
    else
    {
      ConnectedAccountUserInfo = GetLockoutUserInfoFromToken(TokenHandle, Sid);
      if ( ConnectedAccountUserInfo )
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_24;
        }
        v21 = 37LL;
LABEL_23:
        WPP_SF_D(*((_QWORD *)v20 + 2), v21, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
LABEL_24:
        v13 = ConnectedAccountUserInfo;
        goto LABEL_16;
      }
      *(_DWORD *)v11 = 1;
    }
    a7 = 0LL;
    lpAccountName = 0LL;
    *a10 = v17;
    *v12 = v18;
LABEL_16:
    SH<void *,SH_HANDLE>::Reset(&TokenHandle);
    goto LABEL_17;
  }
LABEL_7:
  *(_DWORD *)v11 = 0;
LABEL_17:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&lpAccountName);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&a7);
  return v13;
}
