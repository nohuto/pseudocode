/*
 * XREFs of RenderNineGrid
 * Callers:
 *     xxEngNineGrid
 * Callees:
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     RenderNineGridInternal
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall RenderNineGrid(
        struct _SURFOBJ *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int32 *a5,
        __int64 a6,
        __m128i *a7,
        int *a8,
        _DWORD *a9,
        _QWORD *a10,
        int a11)
{
  _DWORD *v13; // rcx
  BOOL v14; // edx
  __int32 v15; // r9d
  __int32 v16; // r10d
  USHORT iType; // ax
  __int32 v19; // ecx
  __int32 v20; // r8d
  __int64 (__fastcall *v21)(struct _SURFOBJ *, __int64, __int64, __int64, __int32 *, __int64 *, _QWORD *); // rax
  __int64 (__fastcall *v22)(struct _SURFOBJ *, __int64, __int64, __int64, __int32 *, __int64 *, _DWORD, _DWORD); // rax
  __int64 (__fastcall *v23)(struct _SURFOBJ *, __int64, __int64, __int64, __int32 *, _DWORD **); // rax
  _DWORD *v26; // [rsp+78h] [rbp-D0h] BYREF
  _QWORD v27[4]; // [rsp+80h] [rbp-C8h] BYREF
  int *v28; // [rsp+A0h] [rbp-A8h]
  struct _SURFOBJ *v29; // [rsp+A8h] [rbp-A0h]
  _DWORD *v30; // [rsp+B0h] [rbp-98h]
  _DWORD *v31; // [rsp+B8h] [rbp-90h]
  __int64 v32; // [rsp+C8h] [rbp-80h]
  __int64 v33; // [rsp+D0h] [rbp-78h]
  _QWORD *v34; // [rsp+D8h] [rbp-70h]
  __int64 v35; // [rsp+E0h] [rbp-68h] BYREF
  int v36; // [rsp+E8h] [rbp-60h]
  int v37; // [rsp+ECh] [rbp-5Ch]
  __m128i v38; // [rsp+F0h] [rbp-58h] BYREF

  v35 = a2;
  v29 = a1;
  v32 = a3;
  v33 = a4;
  v28 = a8;
  v13 = a9;
  v34 = a10;
  v14 = a11 && (*a9 & 0x10) != 0;
  v15 = *a5;
  v38.m128i_i32[0] = *a5;
  v31 = a5 + 1;
  v38.m128i_i32[1] = a5[1];
  v30 = a5 + 2;
  v16 = a5[2];
  v38.m128i_i32[2] = v16;
  v26 = a5 + 3;
  v38.m128i_i32[3] = a5[3];
  if ( v14 )
  {
    v19 = a7->m128i_i32[2];
    v20 = a7->m128i_i32[0];
    v38.m128i_i32[2] = v19 + a7->m128i_i32[0] - v15;
    v38.m128i_i32[0] = v19 + v20 - v16;
    v13 = a9;
  }
  RenderNineGridInternal(a3, v35, &v38, a7, v28, v13, (int)a10, v14);
  v35 = 0LL;
  v36 = a5[2] - *a5;
  v37 = *v26 - a5[1];
  if ( (*a9 & 4) != 0 )
  {
    v27[0] = 33488896LL;
    v27[3] = a10[6];
    v27[2] = a10[5];
    v27[1] = a10[4];
    if ( a1->iType != 1 )
    {
      goto LABEL_7;
    }
    if ( bAllowShareAccess(a1)
      && W32GetThreadWin32Thread((__int64)KeGetCurrentThread())
      && *(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280)
      && (*(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 104)
       || *(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 108))
      && (*(_DWORD *)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 20LL) & 0x10000) != 0 )
    {
      v21 = *(__int64 (__fastcall **)(struct _SURFOBJ *, __int64, __int64, __int64, __int32 *, __int64 *, _QWORD *))(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 120LL);
      return v21(a1, a3, a4, a6, a5, &v35, v27);
    }
    if ( a1->iType != 1
      || !bAllowShareAccess(a1)
      || !W32GetThreadWin32Thread((__int64)KeGetCurrentThread())
      || !*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280)
      || !*(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 104)
      && !*(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 108) )
    {
LABEL_7:
      if ( ((__int64)a1[1].hsurf & 0x10000) != 0 )
      {
        return (*((__int64 (__fastcall **)(struct _SURFOBJ *, __int64, __int64, __int64, __int32 *, __int64 *, _QWORD *))a1->hdev
                + 169))(
                 a1,
                 a3,
                 a4,
                 a6,
                 a5,
                 &v35,
                 v27);
      }
    }
    return ((__int64 (__fastcall *)(struct _SURFOBJ *, __int64, __int64, __int64, __int32 *, __int64 *, _QWORD *))EngAlphaBlend)(
             a1,
             a3,
             a4,
             a6,
             a5,
             &v35,
             v27);
  }
  else
  {
    iType = a1->iType;
    if ( (*a9 & 8) != 0 )
    {
      if ( iType == 1
        && bAllowShareAccess(a1)
        && W32GetThreadWin32Thread((__int64)KeGetCurrentThread())
        && *(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280)
        && (*(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 104)
         || *(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 108))
        && (*(_DWORD *)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 20LL) & 0x8000) != 0 )
      {
        v22 = *(__int64 (__fastcall **)(struct _SURFOBJ *, __int64, __int64, __int64, __int32 *, __int64 *, _DWORD, _DWORD))(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 112LL);
        return v22(a1, a3, a4, a6, a5, &v35, a9[5], 0);
      }
      else if ( a1->iType == 1
             && bAllowShareAccess(a1)
             && W32GetThreadWin32Thread((__int64)KeGetCurrentThread())
             && *(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280)
             && (*(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 104)
              || *(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 108))
             || ((__int64)a1[1].hsurf & 0x8000) == 0 )
      {
        return ((__int64 (__fastcall *)(struct _SURFOBJ *, __int64, __int64, __int64, __int32 *, __int64 *, _DWORD, _DWORD))EngTransparentBlt)(
                 a1,
                 a3,
                 a4,
                 a6,
                 a5,
                 &v35,
                 a9[5],
                 0);
      }
      else
      {
        return (*((__int64 (__fastcall **)(struct _SURFOBJ *, __int64, __int64, __int64, __int32 *, __int64 *, _DWORD, _DWORD))a1->hdev
                + 168))(
                 a1,
                 a3,
                 a4,
                 a6,
                 a5,
                 &v35,
                 a9[5],
                 0);
      }
    }
    else
    {
      v26 = 0LL;
      if ( iType == 1
        && bAllowShareAccess(a1)
        && W32GetThreadWin32Thread((__int64)KeGetCurrentThread())
        && *(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280)
        && (*(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 104)
         || *(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 108))
        && (*(_DWORD *)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 20LL) & 0x400) != 0 )
      {
        v23 = *(__int64 (__fastcall **)(struct _SURFOBJ *, __int64, __int64, __int64, __int32 *, _DWORD **))(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 80LL);
        return v23(a1, a3, a4, a6, a5, &v26);
      }
      else if ( a1->iType == 1
             && bAllowShareAccess(a1)
             && W32GetThreadWin32Thread((__int64)KeGetCurrentThread())
             && *(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280)
             && (*(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 104)
              || *(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 108))
             || ((__int64)a1[1].hsurf & 0x400) == 0 )
      {
        return ((__int64 (__fastcall *)(struct _SURFOBJ *, __int64, __int64, __int64, __int32 *, _DWORD **))EngCopyBits)(
                 a1,
                 a3,
                 a4,
                 a6,
                 a5,
                 &v26);
      }
      else
      {
        return (*((__int64 (__fastcall **)(struct _SURFOBJ *, __int64, __int64, __int64, __int32 *, _DWORD **))a1->hdev
                + 164))(
                 a1,
                 a3,
                 a4,
                 a6,
                 a5,
                 &v26);
      }
    }
  }
}
