/*
 * XREFs of ?RegisterAPOWithProcessingHost@CAPONode@@QEAAJXZ
 * Callers:
 *     _lambda_89f25345d625e50d879fcb99a1803143_::operator()
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAPONode::RegisterAPOWithProcessingHost(CAPONode *this)
{
  unsigned int v2; // ebx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IUnknown *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, struct IUnknown **))this + 1))(
         *((_QWORD *)this + 1),
         &GUID_c58b31cd_fc6a_4255_bc1f_ad29bb0a4a17,
         &v6) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 24LL))(
           *((_QWORD *)this + 6),
           *((_QWORD *)this + 1));
    v2 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        441LL,
        (__int64)"avcore\\audiocore\\Engine\\Include\\AudioEngineObjects.h",
        (const char *)(unsigned int)v4);
      goto LABEL_3;
    }
    if ( *((struct IUnknown **)this + 4) != v6 )
    {
      ATL::AtlComPtrAssign((struct IUnknown **)this + 4, v6);
    }
  }
  v2 = 0;
LABEL_3:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v6);
  return v2;
}
