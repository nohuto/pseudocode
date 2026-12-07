/*
 * XREFs of CDropListControl_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CEnumeratedDropListControl@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CPropertyControlBase@@UEAAKXZ
 *     memset_0
 */

__int64 __fastcall CDropListControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // ebx
  CEnumeratedDropListControl *v6; // rax
  CEnumeratedDropListControl *v7; // rdi
  CPropertyControlBase *v8; // rax
  CPropertyControlBase *v9; // rdi

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CEnumeratedDropListControl *)operator new(0x178uLL);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x178uLL);
    v8 = CEnumeratedDropListControl::CEnumeratedDropListControl(v7);
    v9 = v8;
    if ( v8 )
    {
      Interface = CPropertyControlBase::QueryInterface(v8, a2, a3);
      CPropertyControlBase::Release(v9);
    }
  }
  return Interface;
}
