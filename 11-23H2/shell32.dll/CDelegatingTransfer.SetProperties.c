/*
 * XREFs of ?SetProperties@CDelegatingTransfer@@UEAAJPEAUIPropertyChangeArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CheckAndReportError@$$CBG$0L@@@YAJJAEAY0L@$$CBG@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDelegatingTransfer::SetProperties(CDelegatingTransfer *this, struct IPropertyChangeArray *a2)
{
  unsigned int v4; // edi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  if ( *((struct IPropertyChangeArray **)this + 8) != a2 )
  {
    if ( a2 )
    {
      ((void (__fastcall *)(struct IPropertyChangeArray *))a2->lpVtbl->AddRef)(a2);
    }
    v6 = *((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = a2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
  }
  if ( !a2 )
  {
    return (unsigned int)CheckAndReportError<unsigned short const,11>();
  }
  return v4;
}
