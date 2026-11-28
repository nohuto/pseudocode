/*
 * XREFs of ?CreateInstance@CSprocketsAdorner@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1805702A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSprocketsAdorner::CreateInstance(const struct _GUID *a1, void **a2)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rax
  _DWORD *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  v7 = 0LL;
  v5 = operator new(0x250uLL);
  v7 = v5;
  if ( v5 )
  {
    v5[2] = 1;
    *((_QWORD *)v5 + 6) = &unk_18078D0F0;
    v5[14] = 191;
    *(_QWORD *)v5 = &CSprocketsAdorner::`vftable';
    v5[42] = 1;
    *((_QWORD *)v5 + 20) = &CDropShadowAdorner::`vftable';
    *((_QWORD *)v5 + 26) = &unk_18078D0F0;
    v5[54] = 191;
    v7 = v5;
    v4 = (**(__int64 (__fastcall ***)(LPVOID, const struct _GUID *, void **))v5)(v5, a1, a2);
  }
  else
  {
    v7 = 0LL;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
  return v4;
}
