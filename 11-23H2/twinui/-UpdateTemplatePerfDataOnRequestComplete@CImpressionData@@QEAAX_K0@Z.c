/*
 * XREFs of ?UpdateTemplatePerfDataOnRequestComplete@CImpressionData@@QEAAX_K0@Z @ 0x1801DA60C
 * Callers:
 *     ?LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UEAAJPEBG_K1@Z @ 0x1801BC6D0 (-LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UEAAJPEBG_K1@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall CImpressionData::UpdateTemplatePerfDataOnRequestComplete(RTL_SRWLOCK *this, _BYTE *a2, _BYTE *a3)
{
  RTL_SRWLOCK *v3; // rbx
  signed __int64 v7; // rax
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  v8 = v3;
  if ( this[11].Ptr <= a2 )
  {
    v7 = a3 - a2;
LABEL_5:
    this[12].Ptr = (char *)this[12].Ptr + v7;
    this[11].Ptr = a3;
    goto LABEL_6;
  }
  if ( this[11].Ptr < a3 )
  {
    v7 = a3 - (char *)this[11].Ptr;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
}
