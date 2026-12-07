/*
 * XREFs of ?ProcessSetBindingBroken@CKeyframeAnimation@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??0CExpressionValue@@QEAA@XZ
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ??1CExpressionValue@@QEAA@XZ
 *     ??4CExpressionValue@@QEAAAEAV0@AEBV0@@Z
 *     ?EnsureExpressionIsUnregistered@CBaseExpression@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyAnimationDisconnected@CBaseExpression@@QEAAJXZ
 *     ?Reset@CKeyframeAnimation@@AEAAJ_NPEAVCExpressionValueStack@@@Z
 *     ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

__int64 __fastcall CKeyframeAnimation::ProcessSetBindingBroken(
        CKeyframeAnimation *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN *a3)
{
  signed __int32 v5; // eax
  __int64 v6; // rcx
  unsigned __int32 v7; // edi
  __int64 v8; // rcx
  signed __int32 v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  int *v12; // r9
  __int64 v13; // rax
  CExpressionValue *v14; // rax
  const struct CExpressionValue *v15; // rdi
  signed __int32 v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  _QWORD v21[2]; // [rsp+30h] [rbp-49h] BYREF
  int v22; // [rsp+40h] [rbp-39h]
  __int128 v23; // [rsp+48h] [rbp-31h] BYREF
  int v24; // [rsp+58h] [rbp-21h]
  int v25; // [rsp+5Ch] [rbp-1Dh]
  unsigned int v26; // [rsp+60h] [rbp-19h]
  _BYTE v27[96]; // [rsp+70h] [rbp-9h] BYREF
  int v28; // [rsp+E0h] [rbp+67h] BYREF
  int v29; // [rsp+F8h] [rbp+7Fh] BYREF

  *((_BYTE *)this + 580) &= ~1u;
  if ( (*((_BYTE *)this + 216) & 2) == 0 )
  {
    goto LABEL_12;
  }
  v5 = CBaseExpression::NotifyAnimationDisconnected(this);
  v7 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, v5, 0x210u, 0LL);
    return v7;
  }
  if ( *((_BYTE *)a3 + 8) && (unsigned int)(*((_DWORD *)this + 140) - 1) <= 1 )
  {
    v8 = *(_QWORD *)(*((_QWORD *)this + 2) + 424LL);
    v22 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v21[1] = v8;
    v21[0] = &CExpressionValueStack::`vftable';
    v23 = 0LL;
    v9 = CKeyframeAnimation::Reset(this, 1, (struct CExpressionValueStack *)v21);
    v7 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v9, 0x219u, 0LL);
    }
    else
    {
      v13 = (unsigned int)(v22 - 1);
      if ( (unsigned int)v13 < v26 )
      {
        v15 = (const struct CExpressionValue *)(v23 + 80 * v13);
      }
      else
      {
        v14 = CExpressionValue::CExpressionValue((CExpressionValue *)v27);
        v15 = (const struct CExpressionValue *)&CExpressionValueStack::s_emptyValue;
        CExpressionValue::operator=((__int64)&CExpressionValueStack::s_emptyValue, (__int64)v14);
        CExpressionValue::~CExpressionValue((CExpressionValue *)v27);
      }
      v16 = CBaseExpression::SetOutputValue(this, v15, v11, v12);
      v7 = v16;
      if ( v16 >= 0 )
      {
        --v22;
        v21[0] = &CExpressionValueStack::`vftable';
        DynArrayImpl<1>::~DynArrayImpl<1>((void **)&v23);
        goto LABEL_11;
      }
      MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, v16, 0x21Cu, 0LL);
    }
    v21[0] = &CExpressionValueStack::`vftable';
    DynArrayImpl<1>::~DynArrayImpl<1>((void **)&v23);
    return v7;
  }
LABEL_11:
  CBaseExpression::EnsureExpressionIsUnregistered(this);
LABEL_12:
  *((_BYTE *)this + 232) |= 1u;
  if ( (unsigned int)dword_1803E37D0 > 5 && tlgKeywordOn((__int64)&dword_1803E37D0, 4LL) )
  {
    v28 = *((_DWORD *)this + 16);
    v29 = (*(__int64 (__fastcall **)(CKeyframeAnimation *))(*(_QWORD *)this + 144LL))(this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1803E37D0,
      byte_180381047,
      v18,
      v19,
      (__int64)&v29,
      (__int64)&v28);
  }
  return 0;
}
