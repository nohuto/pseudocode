/*
 * XREFs of ?AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x1801EDBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompThumbnailBase::AddVisual(
        CDCompThumbnailBase *this,
        struct IDCompThumbnailChild *a2,
        unsigned __int8 a3,
        struct IDCompThumbnailChild *a4)
{
  __int64 v4; // rax
  unsigned int v7; // ebp
  __int64 (__fastcall *v9)(struct IDCompThumbnailChild *, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 (__fastcall *v12)(struct IDCompThumbnailChild *, __int64 *); // rbx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v16[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v18; // [rsp+68h] [rbp+10h] BYREF

  v4 = *(_QWORD *)a2;
  v16[0] = 0LL;
  v7 = a3;
  v9 = *(__int64 (__fastcall **)(struct IDCompThumbnailChild *, __int64 *))(v4 + 24);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v16);
  v10 = v9(a2, v16);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v18 = 0LL;
    if ( a4
      && (v12 = *(__int64 (__fastcall **)(struct IDCompThumbnailChild *, __int64 *))(*(_QWORD *)a4 + 24LL),
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v18),
          v13 = v12(a4, &v18),
          v11 = v13,
          v13 < 0) )
    {
      v14 = 58LL;
    }
    else
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 2) + 128LL))(
              *((_QWORD *)this + 2),
              v16[0],
              v7);
      v11 = v13;
      if ( v13 >= 0 )
      {
LABEL_9:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v18);
        goto LABEL_10;
      }
      v14 = 60LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x35,
    (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v10);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v16);
  return v11;
}
