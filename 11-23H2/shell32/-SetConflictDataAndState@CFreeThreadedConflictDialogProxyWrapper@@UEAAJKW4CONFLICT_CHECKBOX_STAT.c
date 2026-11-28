/*
 * XREFs of ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STATE@@0PEAUIShellItem@@1PEAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z @ 0x180589110
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     CSafeElementProxy::InvokeAsync__lambda_8d387e0ec68f045b4e664b0c3106804d___ @ 0x18013842C (CSafeElementProxy--InvokeAsync__lambda_8d387e0ec68f045b4e664b0c3106804d___.c)
 *     _lambda_8d387e0ec68f045b4e664b0c3106804d_::_lambda_8d387e0ec68f045b4e664b0c3106804d_ @ 0x1801386CC (_lambda_8d387e0ec68f045b4e664b0c3106804d_--_lambda_8d387e0ec68f045b4e664b0c3106804d_.c)
 *     _lambda_8d387e0ec68f045b4e664b0c3106804d_::__lambda_8d387e0ec68f045b4e664b0c3106804d_ @ 0x180138804 (_lambda_8d387e0ec68f045b4e664b0c3106804d_--__lambda_8d387e0ec68f045b4e664b0c3106804d_.c)
 *     WPP_SF_D @ 0x18026E1E8 (WPP_SF_D.c)
 *     ??$CreateMarshaledInterface@UIShellItem@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PEAUIShellItem@@@Z @ 0x1805859A8 (--$CreateMarshaledInterface@UIShellItem@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfa.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::SetConflictDataAndState(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v11; // r15
  __int64 v12; // r12
  __int64 v13; // rbx
  _UNKNOWN **v14; // rcx
  int v15; // edi
  int v17[4]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v18[5]; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v20; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v21[2]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v22[112]; // [rsp+C0h] [rbp-40h] BYREF
  int v23; // [rsp+1A0h] [rbp+A0h] BYREF
  int v24; // [rsp+1A8h] [rbp+A8h] BYREF

  v24 = a4;
  v23 = a3;
  v19 = a2;
  v11 = a5;
  v12 = a6;
  v13 = a7;
  v14 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x41u, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, a2);
    v14 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( !v13 || (unsigned int)(a3 - 1) > 1 || (unsigned int)(a4 - 1) > 1 )
  {
    v15 = -2147024809;
    goto LABEL_16;
  }
  v18[0] = *(_OWORD *)v13;
  v18[1] = *(_OWORD *)(v13 + 16);
  v18[2] = *(_OWORD *)(v13 + 32);
  v18[3] = *(_OWORD *)(v13 + 48);
  v18[4] = *(_OWORD *)(v13 + 64);
  CreateMarshaledInterface<IShellItem>(v21, v11);
  CreateMarshaledInterface<IShellItem>(&v20, v12);
  if ( v21[0] && v20 )
  {
    v17[0] = *(_DWORD *)(a1 + 40);
    lambda_8d387e0ec68f045b4e664b0c3106804d_::_lambda_8d387e0ec68f045b4e664b0c3106804d_(
      (__int64)v22,
      v17,
      &v19,
      v18,
      &v23,
      &v24,
      v21,
      &v20);
    v15 = CSafeElementProxy::InvokeAsync__lambda_8d387e0ec68f045b4e664b0c3106804d___(
            *(RTL_SRWLOCK **)(a1 + 32),
            (__int64)v22);
    if ( v15 >= 0 )
    {
      *(_QWORD *)(v13 + 16) = 0LL;
      *(_QWORD *)(v13 + 24) = 0LL;
      *(_QWORD *)(v13 + 56) = 0LL;
      *(_QWORD *)(v13 + 64) = 0LL;
    }
    lambda_8d387e0ec68f045b4e664b0c3106804d_::__lambda_8d387e0ec68f045b4e664b0c3106804d_((__int64)v22);
  }
  else
  {
    v15 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v21);
  if ( v15 < 0 )
  {
    v14 = (_UNKNOWN **)WPP_GLOBAL_Control;
LABEL_16:
    if ( v14 != &WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 2) != 0 )
      WPP_SF_D((__int64)v14[2], 0x43u, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, a2);
  }
  return (unsigned int)v15;
}
