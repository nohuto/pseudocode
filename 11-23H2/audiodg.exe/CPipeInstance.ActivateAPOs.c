/*
 * XREFs of ?ActivateAPOs@CPipeInstance@@AEAAJ_K@Z
 * Callers:
 *     ?AddConnectionsAndActivateAPOs@CPipeInstance@@QEAAJPEAUIAudioDeviceModulesManager@Devices@Media@Windows@@@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CopyTo@?$CComPtrBase@UIAudioProcessingObject@@@ATL@@QEAAJPEAPEAUIAudioProcessingObject@@@Z
 *     ?GetPrev@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@AEAPEAU__POSITION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackSystemEffectBehavior@@YAJPEBGW4APO_TYPE@@J_NAEBU_GUID@@M@Z
 *     _lambda_383acdc0f755edce25ec95f47577e0dd_::operator()
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPipeInstance::ActivateAPOs(CPipeInstance *this, __int64 a2)
{
  CPipeInstance *v2; // rdi
  CPipeInstance **Prev; // rax
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  int v7; // edx
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  _QWORD v12[4]; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v14; // [rsp+80h] [rbp+20h] BYREF
  __int64 v15; // [rsp+88h] [rbp+28h] BYREF
  __int64 v16; // [rsp+90h] [rbp+30h] BYREF
  __int64 v17; // [rsp+98h] [rbp+38h] BYREF

  v15 = a2;
  v2 = this;
  v17 = *((_QWORD *)this + 3);
  if ( !v17 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    Prev = (CPipeInstance **)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetPrev(
                               (__int64)this,
                               &v17);
    this = *Prev;
    if ( *((_DWORD *)*Prev + 10) != 2 )
    {
      goto LABEL_7;
    }
    v16 = *((_QWORD *)this + 4);
    v14 = 0LL;
    v4 = ATL::CComPtrBase<IAudioProcessingObject>::CopyTo((_QWORD *)(v16 + 40), &v14);
    v5 = v4;
    if ( v4 < 0 )
    {
      break;
    }
    v12[0] = v2;
    v12[1] = &v15;
    v12[2] = &v14;
    v12[3] = &v16;
    v6 = lambda_383acdc0f755edce25ec95f47577e0dd_::operator()(v12);
    v5 = v6;
    v7 = *(_DWORD *)(v16 + 4);
    if ( v7 )
    {
      v9 = TrackSystemEffectBehavior(*((_QWORD *)v2 + 24), v7, v6, 0, v16 + 8, 1.0);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3100LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
          (const char *)(unsigned int)v9);
      }
    }
    if ( v5 < 0 )
    {
      v10 = (unsigned int)v5;
      v11 = 3102LL;
      goto LABEL_13;
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v14);
LABEL_7:
    if ( !v17 )
    {
      return 0LL;
    }
  }
  v10 = (unsigned int)v4;
  v11 = 3079LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
    (const char *)v10);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v14);
  return (unsigned int)v5;
}
