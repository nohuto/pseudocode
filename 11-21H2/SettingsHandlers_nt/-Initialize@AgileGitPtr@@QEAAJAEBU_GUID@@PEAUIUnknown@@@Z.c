/*
 * XREFs of ?Initialize@AgileGitPtr@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800BEFA0
 * Callers:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@@012@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180181B40 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AgileGitPtr::Initialize(AgileGitPtr *this, const struct _GUID *a2, struct IUnknown *a3)
{
  IAgileReference *v4; // rax
  unsigned __int32 AgileReference; // ebx
  IAgileReference *v6; // rdx
  __int64 v7; // rcx
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  ppAgileReference = 0LL;
  AgileReference = 0;
  if ( a3 )
  {
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, a2, a3, &ppAgileReference);
    v4 = ppAgileReference;
  }
  v6 = 0LL;
  ppAgileReference = 0LL;
  v7 = *(_QWORD *)this;
  *(_QWORD *)this = v4;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    v6 = ppAgileReference;
  }
  if ( v6 )
  {
    ppAgileReference = 0LL;
    ((void (__fastcall *)(IAgileReference *))v6->Release)(v6);
  }
  return AgileReference;
}
