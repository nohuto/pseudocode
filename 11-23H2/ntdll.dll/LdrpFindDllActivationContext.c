/*
 * XREFs of LdrpFindDllActivationContext
 * Callers:
 *     LdrpMapAndSnapDependency
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     LdrpLogInternal
 *     RtlReleaseActivationContext
 */

__int64 __fastcall LdrpFindDllActivationContext(_QWORD *a1)
{
  int v2; // ebx
  struct _PEB *v3; // rax
  _WORD *v4; // rdx
  int v5; // eax
  __int64 v6; // rax
  _ACTIVATION_CONTEXT *v8; // rcx
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  if ( LdrpManifestProberRoutine )
  {
    v3 = NtCurrentPeb();
    if ( a1 != (_QWORD *)LdrpImageEntry || !v3->ActivationContextData )
    {
      v4 = (_WORD *)a1[10];
      if ( a1 == (_QWORD *)LdrpImageEntry
        && *v4 == 92
        && v4[1] == 63
        && v4[2] == 63
        && v4[3] == 92
        && v4[4]
        && v4[5] == 58
        && v4[6] == 92 )
      {
        v4 += 4;
      }
      v5 = ((__int64 (__fastcall *)(_QWORD, _WORD *, __int64 *))LdrpManifestProberRoutine)(a1[6], v4, &v9);
      v2 = v5;
      if ( (unsigned int)(v5 + 1073741687) <= 2
        || v5 == -1073741637
        || v5 == -1073741809
        || v5 == -1073741822
        || v5 == -1073741308 )
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrsnap.c",
          735LL,
          "LdrpFindDllActivationContext",
          2,
          "Probing for the manifest of DLL \"%wZ\" failed with status 0x%08lx\n",
          a1 + 9,
          v5);
        v2 = 0;
      }
      v6 = v9;
      if ( v9 )
      {
        v8 = (_ACTIVATION_CONTEXT *)a1[17];
        if ( v8 )
        {
          RtlReleaseActivationContext(v8);
          v6 = v9;
        }
        a1[17] = v6;
      }
      if ( v2 < 0 )
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrsnap.c",
          764LL,
          "LdrpFindDllActivationContext",
          0,
          "Querying the active activation context failed with status 0x%08lx\n",
          v2);
      }
    }
  }
  return (unsigned int)v2;
}
