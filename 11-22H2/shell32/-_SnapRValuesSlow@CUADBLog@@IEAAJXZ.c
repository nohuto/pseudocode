/*
 * XREFs of ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x18061E65C
 * Callers:
 *     ?InternalResumeRT@CSnapRTask@@UEAAJXZ @ 0x18061DA80 (-InternalResumeRT@CSnapRTask@@UEAAJXZ.c)
 * Callees:
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18000C1E0 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x18000C238 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x180088480 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x180088594 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x1800E0000 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x18061D6EC (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x18061E18C (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x18061E840 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?Snap_r0_Value@CUACount@@QEAAXXZ @ 0x18061EB84 (-Snap_r0_Value@CUACount@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUADBLog::_SnapRValuesSlow(CUADBLog *this)
{
  int v2; // esi
  int v3; // r14d
  __int64 v4; // r15
  struct _DPA *v5; // rbx
  int v6; // eax
  const struct FNNRW3 *v7; // r8
  int v8; // ebx
  struct _DPA *v10; // [rsp+28h] [rbp-49h] BYREF
  _QWORD v11[3]; // [rsp+30h] [rbp-41h] BYREF
  _BYTE v12[16]; // [rsp+48h] [rbp-29h] BYREF
  __m128i si128; // [rsp+58h] [rbp-19h]
  __m128i v14; // [rsp+68h] [rbp-9h]
  __int64 v15; // [rsp+78h] [rbp+7h]
  int v16; // [rsp+80h] [rbp+Fh]
  int v17; // [rsp+98h] [rbp+27h]

  CUADBLog::_LockLong(this);
  CUADBLog::_LoadSession(this);
  v10 = 0LL;
  v2 = CUADBLog::_EnumCountObjects((__int64)this, &v10);
  v3 = 0;
  if ( v2 >= 0 )
  {
    v4 = 0LL;
    v5 = v10;
    do
    {
      if ( v5 )
        v6 = *(_DWORD *)v5;
      else
        v6 = 0;
      if ( v3 >= v6 )
        break;
      v11[0] = this;
      v11[1] = *(_QWORD *)(v4 + *((_QWORD *)v5 + 1));
      memset_0(v12, 0, 0x48uLL);
      v16 = -1;
      si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
      v14 = si128;
      v15 = si128.m128i_i64[0];
      v17 &= 0xFFFFFFF8;
      v2 = CUADBLog::s_Nrw3Info(v12, 72LL, v11);
      if ( v2 >= 0 )
      {
        v17 |= 1u;
        v2 = CUACount::Initialize((CUACount *)v12, (CUADBLog *)((char *)this + 1224));
        if ( v2 >= 0 )
        {
          CUACount::Snap_r0_Value((CUACount *)v12);
          v2 = CUACount::SaveTo((CUACount *)v12, 0, v7, (struct NRWINFO *)v11);
        }
      }
      ++v3;
      v4 += 8LL;
    }
    while ( v2 >= 0 );
    if ( v2 >= 0 )
    {
      v8 = *((_DWORD *)this + 308);
      memset_0((char *)this + 1236, 0, 0x648uLL);
      *((_DWORD *)this + 308) = v8 + 1;
      *((_DWORD *)this + 711) |= 2u;
      CUADBLog::_SaveSession(this);
    }
  }
  CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v10);
  CUADBLog::_UnlockLong(this);
  if ( v10 )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v10);
  return (unsigned int)v2;
}
