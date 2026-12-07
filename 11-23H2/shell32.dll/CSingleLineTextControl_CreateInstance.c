/*
 * XREFs of CSingleLineTextControl_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTextPropertyControl@@QEAA@H@Z
 *     ??2@YAPEAX_K@Z
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CPropertyControlBase@@UEAAKXZ
 */

__int64 __fastcall CSingleLineTextControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // ebx
  CTextPropertyControl *v6; // rax
  CPropertyControlBase *v7; // rax
  CPropertyControlBase *v8; // rdi

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CTextPropertyControl *)operator new(0x178uLL);
  if ( v6 )
  {
    v7 = CTextPropertyControl::CTextPropertyControl(v6, 0);
    v8 = v7;
    if ( v7 )
    {
      Interface = CPropertyControlBase::QueryInterface(v7, a2, a3);
      CPropertyControlBase::Release(v8);
    }
  }
  return Interface;
}
