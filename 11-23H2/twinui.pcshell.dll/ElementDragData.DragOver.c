/*
 * XREFs of ?DragOver@ElementDragData@@AEAAXAEBVMultitaskingViewPointerInputArgs@@@Z
 * Callers:
 *     ?PointerMove@ElementDragData@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z
 *     ?PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z
 *     ?StartDrag@ElementDragData@@UEAAJW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z
 * Callees:
 *     ??0DragAndDropArgs@@QEAA@W4DragEffects@@PEAUIUnknown@@M@Z
 *     ?GetExternalDragProgress@ElementDragData@@AEAAMXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsExternalDrag@ElementDragData@@AEAA_NXZ
 *     ?StartExternalDrag@ElementDragData@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall ElementDragData::DragOver(ElementDragData *this, const struct MultitaskingViewPointerInputArgs *a2)
{
  float ExternalDragProgress; // xmm0_4
  __int64 v5; // rcx
  __int64 *v6; // r8
  __int64 v7; // rax
  int v8; // eax
  int v9; // ecx
  int v10; // eax
  int v11; // ecx
  char v12; // dl
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  int v17; // [rsp+58h] [rbp-18h] BYREF
  int v18; // [rsp+5Ch] [rbp-14h]
  int v19; // [rsp+60h] [rbp-10h]
  int v20; // [rsp+64h] [rbp-Ch]

  *(_OWORD *)((char *)this + 92) = *(_OWORD *)a2;
  *((_DWORD *)this + 27) = *((_DWORD *)a2 + 4);
  if ( *((int *)this + 126) < 2 )
  {
    ExternalDragProgress = ElementDragData::GetExternalDragProgress(this);
    DragAndDropArgs::DragAndDropArgs((__int64)&v15, *(_DWORD *)(v5 + 176), *(_QWORD *)(v5 + 24), ExternalDragProgress);
    (*(void (__fastcall **)(_QWORD, __int64 *, const struct MultitaskingViewPointerInputArgs *))(**((_QWORD **)this + 5)
                                                                                               + 456LL))(
      *((_QWORD *)this + 5),
      &v15,
      a2);
    v6 = (__int64 *)*((_QWORD *)this + 6);
    v7 = *v6;
    v14 = v15;
    (*(void (__fastcall **)(__int64 *, __int64 *))(v7 + 48))(v6, &v14);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
  }
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 5) + 88LL))(*((_QWORD *)this + 5), &v17);
  v13 = *(_QWORD *)a2;
  v8 = v19;
  v9 = v13;
  if ( (int)v13 < v19 )
  {
    v8 = v13;
  }
  if ( v17 <= v8 )
  {
    if ( (int)v13 >= v19 )
    {
      v9 = v19;
    }
    LODWORD(v13) = v9;
  }
  else
  {
    LODWORD(v13) = v17;
  }
  v10 = v20;
  v11 = HIDWORD(v13);
  if ( SHIDWORD(v13) < v20 )
  {
    v10 = HIDWORD(v13);
  }
  if ( v18 <= v10 )
  {
    if ( SHIDWORD(v13) >= v20 )
    {
      v11 = v20;
    }
    HIDWORD(v13) = v11;
  }
  else
  {
    HIDWORD(v13) = v18;
  }
  (*(void (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD))(**((_QWORD **)this + 6) + 24LL))(
    *((_QWORD *)this + 6),
    &v13,
    0LL,
    0LL);
  if ( *((_DWORD *)this + 126) == 1 && (*((_BYTE *)this + 176) & 2) != 0 && ElementDragData::IsExternalDrag(this) )
  {
    ElementDragData::StartExternalDrag(this, v12);
  }
}
