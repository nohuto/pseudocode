/*
 * XREFs of ?RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDCompThumbnailBase::RemoveVisual(CDCompThumbnailBase *this, struct IDCompThumbnailChild *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(struct IDCompThumbnailChild *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)a2;
  v11 = 0LL;
  v5 = *(__int64 (__fastcall **)(struct IDCompThumbnailChild *, __int64 *))(v2 + 24);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v11);
  v6 = v5(a2, &v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 68LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_6;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 2) + 136LL))(*((_QWORD *)this + 2), v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 69LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v11);
  return v7;
}
