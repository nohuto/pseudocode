/*
 * XREFs of ?SetProperties@CDelegatingTransfer@@UEAAJPEAUIPropertyChangeArray@@@Z @ 0x180300170
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$CheckAndReportError@$$CBG$0L@@@YAJJAEAY0L@$$CBG@Z @ 0x1802FE530 (--$CheckAndReportError@$$CBG$0L@@@YAJJAEAY0L@$$CBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDelegatingTransfer::SetProperties(CDelegatingTransfer *this, struct IPropertyChangeArray *a2)
{
  unsigned int v4; // ebx
  struct IPropertyChangeArray *v5; // rax
  struct IPropertyChangeArray *v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v5 = (struct IPropertyChangeArray *)*((_QWORD *)this + 8);
  if ( v5 != a2 )
  {
    if ( a2 )
    {
      ((void (__fastcall *)(struct IPropertyChangeArray *))a2->lpVtbl->AddRef)(a2);
      v5 = (struct IPropertyChangeArray *)*((_QWORD *)this + 8);
    }
    v7 = v5;
    *((_QWORD *)this + 8) = a2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  }
  if ( !a2 )
    return (unsigned int)CheckAndReportError<unsigned short const,11>();
  return v4;
}
