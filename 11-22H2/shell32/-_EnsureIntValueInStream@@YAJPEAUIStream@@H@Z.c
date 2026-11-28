/*
 * XREFs of ?_EnsureIntValueInStream@@YAJPEAUIStream@@H@Z @ 0x180696B38
 * Callers:
 *     ?WriteSizerValuesToStream@@YAJPEAUIStream@@PEAH111@Z @ 0x180696A8C (-WriteSizerValuesToStream@@YAJPEAUIStream@@PEAH111@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _EnsureIntValueInStream(struct IStream *a1, int a2)
{
  struct IStreamVtbl *lpVtbl; // rax
  __int64 result; // rax
  int v5[6]; // [rsp+30h] [rbp-18h] BYREF
  char v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  v7 = a2;
  v8 = 0LL;
  lpVtbl = a1->lpVtbl;
  v5[0] = 180;
  result = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))lpVtbl->Seek)(a1, 0LL, 1LL, &v8);
  if ( (int)result >= 0 )
  {
    v7 = 0;
    result = ((__int64 (__fastcall *)(struct IStream *, char *, __int64, int *))a1->lpVtbl->Read)(a1, &v6, 4LL, &v7);
    if ( (int)result < 0 )
      return ((__int64 (__fastcall *)(struct IStream *, int *, __int64))a1->lpVtbl->Write)(a1, v5, 4LL);
    if ( v7 != 4 )
    {
      if ( !v7 )
        return ((__int64 (__fastcall *)(struct IStream *, int *, __int64))a1->lpVtbl->Write)(a1, v5, 4LL);
      result = ((__int64 (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))a1->lpVtbl->Seek)(a1, v8, 0LL, 0LL);
      if ( (int)result >= 0 )
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))a1->lpVtbl->Write)(a1, v5, 4LL);
    }
  }
  return result;
}
