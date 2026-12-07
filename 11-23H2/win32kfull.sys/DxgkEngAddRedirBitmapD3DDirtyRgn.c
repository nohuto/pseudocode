/*
 * XREFs of DxgkEngAddRedirBitmapD3DDirtyRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     _guard_dispatch_icall_nop
 *     GreAddBitmapD3DDirtyRgn
 */

__int64 __fastcall DxgkEngAddRedirBitmapD3DDirtyRgn(__int64 a1, __int64 a2)
{
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // rdx
  void (__fastcall *v6)(__int64, __int64); // rax
  __int64 v7; // rbx
  __int64 v9[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v10[40]; // [rsp+40h] [rbp-28h] BYREF
  int v11; // [rsp+80h] [rbp+18h] BYREF

  DCOBJA::DCOBJA((DCOBJA *)v9, a1);
  v3 = v9[0];
  if ( v9[0] )
  {
    v4 = *(_QWORD *)(v9[0] + 48);
    if ( v4 )
    {
      v5 = *(_QWORD *)(v9[0] + 496);
      if ( (*(_DWORD *)(v5 + 116) & 1) != 0 )
      {
        ++*(_DWORD *)(v5 + 92);
        v6 = *(void (__fastcall **)(__int64, __int64))(v4 + 3448);
        if ( v6 )
        {
          v6((*(_QWORD *)(v9[0] + 496) + 24LL) & -(__int64)(*(_QWORD *)(v9[0] + 496) != 0LL), a2);
        }
        v3 = v9[0];
      }
    }
    if ( a2 )
    {
      GreAddBitmapD3DDirtyRgn(*(Gre::Base **)(v3 + 472), *(_DWORD *)a2, *(struct tagRECT **)(a2 + 8));
      v3 = v9[0];
    }
    if ( v3 )
    {
      v11 = 0;
      v7 = *(_QWORD *)v3;
      HmgDecrementShareReferenceCountEx(v3, (__int64)&v11);
      if ( v11 )
      {
        GrepDeleteDC(v7, 0x2000000LL);
      }
    }
  }
  return UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v10);
}
