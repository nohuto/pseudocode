/*
 * XREFs of EfspPostCreateImpersonateAndGetData @ 0x1C02A72F8
 * Callers:
 *     EfspPostCreate @ 0x1C02A6CE4 (EfspPostCreate.c)
 * Callees:
 *     EfsDecryptFek @ 0x1C02AC43C (EfsDecryptFek.c)
 *     EfsGenerateKey @ 0x1C02AC548 (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C02AC600 (GenerateDirEfs.c)
 *     EfspClipSpFree @ 0x1C02AC920 (EfspClipSpFree.c)
 */

__int64 __fastcall EfspPostCreateImpersonateAndGetData(
        __int64 a1,
        void *a2,
        SECURITY_IMPERSONATION_LEVEL a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        PVOID *a10)
{
  int v11; // ebx
  int v13; // r12d
  _DWORD *v14; // rax
  int v15; // r13d
  int *v16; // r14
  PACCESS_TOKEN v17; // r15
  NTSTATUS v18; // esi
  int v19; // ebx
  int v20; // ebx
  NTSTATUS DirEfs; // eax
  void *v22; // r8
  PVOID v23; // rcx
  __int64 CopyOnOpen; // [rsp+58h] [rbp-31h] BYREF
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+60h] [rbp-29h] BYREF
  PVOID P; // [rsp+68h] [rbp-21h] BYREF
  _DWORD *v28; // [rsp+70h] [rbp-19h] BYREF
  _DWORD *v29; // [rsp+78h] [rbp-11h]
  BOOLEAN EffectiveOnly; // [rsp+D8h] [rbp+4Fh] BYREF
  void *v31; // [rsp+E0h] [rbp+57h]
  SECURITY_IMPERSONATION_LEVEL v32; // [rsp+E8h] [rbp+5Fh]
  __int64 v33; // [rsp+F0h] [rbp+67h]

  v33 = a4;
  v32 = a3;
  v31 = a2;
  v11 = *(_DWORD *)a1 & 0xFFFFFFF;
  HIDWORD(CopyOnOpen) = 0;
  v13 = 0;
  P = 0LL;
  v14 = *(_DWORD **)(a1 + 8);
  v15 = 0;
  v28 = 0LL;
  LOBYTE(CopyOnOpen) = 0;
  EffectiveOnly = 0;
  ImpersonationLevel = SecurityAnonymous;
  v29 = v14;
  if ( v14 )
    HIDWORD(CopyOnOpen) = *v14;
  v16 = *(int **)(a1 + 16);
  if ( v16 )
    v15 = *v16;
  v17 = PsReferenceImpersonationToken(KeGetCurrentThread(), (PBOOLEAN)&CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
  v18 = PsImpersonateClient(KeGetCurrentThread(), a2, 1u, 1u, v32);
  if ( v18 < 0 )
  {
    v22 = v28;
    goto LABEL_19;
  }
  v13 = 1;
  v19 = v11 - 1;
  if ( v19 )
  {
    v20 = v19 - 1;
    if ( v20 )
    {
      if ( v20 != 2 )
        goto LABEL_13;
      DirEfs = EfsDecryptFek(
                 &v28,
                 v29,
                 HIDWORD(CopyOnOpen),
                 *(unsigned int *)(a1 + 24),
                 v31,
                 v33,
                 a5,
                 a7,
                 a8,
                 &P,
                 CopyOnOpen,
                 ImpersonationLevel);
    }
    else
    {
      DirEfs = GenerateDirEfs((_DWORD)v16, v15, *(_DWORD *)(a1 + 28), (_DWORD)v31, a7, (__int64)&P);
    }
  }
  else
  {
    DirEfs = EfsGenerateKey((_DWORD)v16, v15, *(_DWORD *)(a1 + 28), (_DWORD)v31, a6, a7, (__int64)&v28, (__int64)&P);
  }
  v18 = DirEfs;
LABEL_13:
  v22 = v28;
  if ( !v28 || v28[1] != 26115 || qword_1C00ACCE8 )
  {
    *a10 = P;
    v23 = 0LL;
    P = 0LL;
    *a9 = v22;
    v22 = 0LL;
    v28 = 0LL;
    goto LABEL_20;
  }
  v18 = -1073741790;
LABEL_19:
  v23 = P;
LABEL_20:
  if ( v23 )
  {
    ExFreePoolWithTag(v23, 0);
    v22 = v28;
  }
  if ( v22 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 || *(_DWORD *)(a1 + 28) == 3 )
      EfspClipSpFree(v22);
    else
      ExFreePoolWithTag(v22, 0);
  }
  if ( v17 )
  {
    if ( v13 )
      PsImpersonateClient(KeGetCurrentThread(), v17, CopyOnOpen, EffectiveOnly, ImpersonationLevel);
    PsDereferenceImpersonationToken(v17);
  }
  else if ( v13 )
  {
    PsRevertToSelf();
  }
  return (unsigned int)v18;
}
