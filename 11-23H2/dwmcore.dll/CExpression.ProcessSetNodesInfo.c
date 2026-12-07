/*
 * XREFs of ?ProcessSetNodesInfo@CExpression@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_EXPRESSION_SETNODESINFO@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$ReplaceInterface@VCSharedSection@@V1@@@YAXAEAPEAVCSharedSection@@PEAV0@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?GetTracingCookie@CBaseExpression@@QEBAIXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ResolveAllocation@CSharedSectionBase@@QEAAPEAX_K0@Z
 *     ?SetChannelHandle@CBaseExpression@@IEAAJI@Z
 *     ?TryRegisterWithExpressionManager@CBaseExpression@@IEAAJXZ
 *     _tlgKeywordOn
 *     memset_0
 */

__int64 __fastcall CExpression::ProcessSetNodesInfo(
        CExpression *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_EXPRESSION_SETNODESINFO *a3)
{
  CResource **v3; // rbp
  CExpression *v6; // rsi
  unsigned int v7; // edx
  __int64 Resource; // r14
  __int64 v9; // rax
  __int64 v10; // r15
  int v11; // eax
  unsigned int v12; // ebx
  void *v13; // rax
  __int64 v14; // rcx
  unsigned int v15; // ecx
  DWORD v17; // r9d
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int v20; // [rsp+20h] [rbp-38h]
  unsigned int v21; // [rsp+60h] [rbp+8h] BYREF
  int TracingCookie; // [rsp+78h] [rbp+20h] BYREF

  v3 = (CResource **)((char *)this + 336);
  v6 = this;
  if ( *((_QWORD *)this + 42) || (v7 = *((_DWORD *)a3 + 2)) == 0 )
  {
    v20 = 213;
    goto LABEL_28;
  }
  Resource = CResourceTable::GetResource((__int64)a2, v7, 0xA9u);
  if ( !Resource )
  {
    v20 = 220;
LABEL_28:
    v17 = -2003303421;
    v12 = -2003303421;
    goto LABEL_29;
  }
  v9 = CResourceTable::GetResource((__int64)a2, *((_DWORD *)a3 + 5), 0xA9u);
  this = (CExpression *)*((unsigned int *)a3 + 9);
  v10 = v9;
  if ( !v9 )
  {
    if ( !(_DWORD)this )
    {
      goto LABEL_6;
    }
    goto LABEL_21;
  }
  if ( !(_DWORD)this )
  {
LABEL_21:
    v20 = 232;
    goto LABEL_28;
  }
LABEL_6:
  if ( *((_DWORD *)a3 + 3) < 4u || *((unsigned int *)a3 + 6) < 8 * (unsigned __int64)(unsigned int)this )
  {
    v20 = 241;
    goto LABEL_28;
  }
  ReplaceInterface<CSharedSection,CSharedSection>(v3, Resource);
  ReplaceInterface<CSharedSection,CSharedSection>((CResource **)v6 + 44, v10);
  *((_DWORD *)v6 + 86) = *((_DWORD *)a3 + 3);
  *((_DWORD *)v6 + 87) = *((_DWORD *)a3 + 4);
  *((_DWORD *)v6 + 93) = *((_DWORD *)a3 + 9);
  *((_DWORD *)v6 + 94) = *((_DWORD *)a3 + 10);
  v11 = CBaseExpression::SetChannelHandle(v6, *((_DWORD *)a2 + 12));
  v12 = v11;
  if ( v11 < 0 )
  {
    v20 = 255;
    goto LABEL_25;
  }
  if ( *((_DWORD *)a3 + 9) )
  {
    v13 = CSharedSectionBase::ResolveAllocation(
            *((CSharedSectionBase **)v6 + 44),
            *((unsigned int *)a3 + 7),
            *((unsigned int *)a3 + 6));
    *((_QWORD *)v6 + 45) = v13;
    if ( !v13 )
    {
      v12 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, 0x8007000E, 0x109u, 0LL);
      goto LABEL_16;
    }
    v15 = *((_DWORD *)a3 + 6);
    *((_DWORD *)v6 + 92) = v15;
    if ( *((_DWORD *)a3 + 8) )
    {
      memset_0(v13, 0, v15);
    }
  }
  if ( (*((_BYTE *)v6 + 232) & 0x10) == 0 )
  {
    v11 = CBaseExpression::TryRegisterWithExpressionManager(v6);
    v12 = v11;
    if ( v11 < 0 )
    {
      v20 = 279;
LABEL_25:
      v17 = v11;
LABEL_29:
      MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, v17, v20, 0LL);
      goto LABEL_16;
    }
  }
  v12 = 0;
LABEL_16:
  if ( (*(_DWORD *)(*((_QWORD *)v6 + 41) + 4LL) & 0x40000000) != 0
    && (unsigned int)dword_1803E37D0 > 4
    && tlgKeywordOn((__int64)&dword_1803E37D0, 1LL) )
  {
    v21 = v12;
    TracingCookie = CBaseExpression::GetTracingCookie(v6);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1803E37D0,
      byte_180380C71,
      v18,
      v19,
      (__int64)&TracingCookie,
      (__int64)&v21);
  }
  return v12;
}
