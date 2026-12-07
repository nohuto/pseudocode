/*
 * XREFs of ?ProcessSetBindingBroken@CNaturalAnimation@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ExpressionValueFromInternalValue@CNaturalAnimation@@AEAAXTInternalValue@1@PEAVCExpressionValue@@@Z
 *     ?GetStopValue@CNaturalAnimation@@AEAA?ATInternalValue@1@XZ
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyAnimationDisconnected@CBaseExpression@@QEAAJXZ
 *     ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CNaturalAnimation::ProcessSetBindingBroken(
        CNaturalAnimation *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN *a3)
{
  unsigned __int32 v3; // ebx
  signed __int32 v6; // eax
  __int64 v7; // rcx
  __int64 StopValue; // rax
  __int64 v9; // xmm0_8
  __int64 v10; // r8
  int *v11; // r9
  signed __int32 v12; // eax
  __int64 v13; // rcx
  __int64 v15; // [rsp+38h] [rbp-29h] BYREF
  int v16; // [rsp+40h] [rbp-21h]
  _BYTE v17[16]; // [rsp+48h] [rbp-19h] BYREF
  _BYTE v18[64]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v19; // [rsp+98h] [rbp+37h] BYREF
  int v20; // [rsp+A0h] [rbp+3Fh]
  char v21; // [rsp+A4h] [rbp+43h]

  v3 = 0;
  if ( (*((_BYTE *)this + 216) & 2) != 0 )
  {
    v6 = CBaseExpression::NotifyAnimationDisconnected(this);
    v3 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, v6, 0x216u, 0LL);
    }
    else if ( *((_BYTE *)a3 + 8) )
    {
      memset_0(v18, 0, sizeof(v18));
      v19 = 0LL;
      v20 = 18;
      v21 = 0;
      StopValue = CNaturalAnimation::GetStopValue((__int64)this, (__int64)v17);
      v9 = *(_QWORD *)StopValue;
      LODWORD(StopValue) = *(_DWORD *)(StopValue + 8);
      v15 = v9;
      v16 = StopValue;
      CNaturalAnimation::ExpressionValueFromInternalValue((__int64)this, (unsigned int *)&v15, (__int64)v18);
      v12 = CBaseExpression::SetOutputValue(this, (const struct CExpressionValue *)v18, v10, v11);
      v3 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x21Cu, 0LL);
      }
      Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v19);
    }
  }
  return v3;
}
