/*
 * XREFs of ?DragOver@CDelegateDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1806979E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z @ 0x18069776C (-DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z.c)
 *     ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ @ 0x180697F0C (-_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ.c)
 */

__int64 __fastcall CDelegateDropTarget::DragOver(
        CDelegateDropTarget *this,
        unsigned int a2,
        struct _POINTL a3,
        unsigned int *a4)
{
  int v4; // r15d
  int v5; // r12d
  HWND v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned int v15; // ecx
  __int64 v16; // rcx
  unsigned int v17; // [rsp+30h] [rbp-20h] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+90h] [rbp+40h] BYREF
  struct _POINTL v21; // [rsp+A0h] [rbp+50h]

  v21 = a3;
  v4 = 0;
  v5 = 0;
  v19 = 0LL;
  v17 = 0;
  if ( !*((_QWORD *)this + 2) )
    return 2147500037LL;
  v11 = (HWND)*((_QWORD *)this + 5);
  Point = (tagPOINT)a3;
  ScreenToClient(v11, &Point);
  if ( (*(int (__fastcall **)(CDelegateDropTarget *, __int64, tagPOINT *, __int64 *, unsigned int *))(*(_QWORD *)this + 64LL))(
         this,
         1LL,
         &Point,
         &v19,
         &v17) >= 0
    && (v19 != *((_QWORD *)this + 7) || (*((_BYTE *)this + 48) & 1) == 0) )
  {
    *((_DWORD *)this + 12) |= 1u;
    CDelegateDropTarget::_ReleaseCurrentDropTarget(this);
    v12 = v19;
    v13 = *(_QWORD *)this;
    *((_QWORD *)this + 7) = v19;
    (*(void (__fastcall **)(CDelegateDropTarget *, __int64, GUID *, char *))(v13 + 72))(
      this,
      v12,
      &GUID_00000122_0000_0000_c000_000000000046,
      (char *)this + 24);
    v14 = *((_QWORD *)this + 3);
    if ( v14 )
    {
      v20 = *a4;
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, struct _POINTL, unsigned int *))(*(_QWORD *)v14 + 24LL))(
             v14,
             *((_QWORD *)this + 2),
             a2,
             a3,
             &v20);
      if ( v4 >= 0 )
        goto LABEL_8;
    }
    v15 = 0;
LABEL_14:
    v20 = v15;
    goto LABEL_15;
  }
  if ( *((_DWORD *)this + 16) == a2 || (v16 = *((_QWORD *)this + 3)) == 0 )
  {
    v15 = *((_DWORD *)this + 17);
    v5 = 1;
    goto LABEL_14;
  }
  v20 = *a4;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _POINTL, unsigned int *))(*(_QWORD *)v16 + 32LL))(
         v16,
         a2,
         a3,
         &v20);
LABEL_8:
  v15 = v20;
LABEL_15:
  *((_DWORD *)this + 17) = v15;
  *((_DWORD *)this + 16) = a2;
  if ( v17 )
    v15 = v17;
  *a4 = v15;
  if ( !v5 || Point.x != *((_DWORD *)this + 18) || Point.y != *((_DWORD *)this + 19) )
  {
    DADHelper_DragMove(*((HWND *)this + 4), a3);
    *((_DWORD *)this + 19) = v21.y;
    *((_DWORD *)this + 18) = a3.x;
  }
  return (unsigned int)v4;
}
