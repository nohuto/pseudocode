/*
 * XREFs of SeSubProcessToken
 * Callers:
 *     PspInitializeProcessSecurity
 * Callees:
 *     __security_check_cookie
 *     EtwTimLogProhibitChildProcessCreation
 *     memset
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObInsertObjectEx
 *     PsReferenceEffectiveToken
 *     SeCreateAccessState
 *     SepAddTokenOriginClaim
 *     SepCreateAccessStateFromSubjectContext
 *     SepDeleteAccessState
 *     SepDereferenceLowBoxNumberEntry
 *     SepDesktopAppxSubProcessToken
 *     SepDuplicateToken
 *     SepFinalizeTokenAcls
 *     SepMandatorySubProcessToken
 *     SepSetProcessUniqueAttribute
 *     SepSetTokenAllApplicationPackagesPolicy
 *     SepSetTokenBnoIsolation
 *     SepSetTokenLowboxNumber
 *     SepSetTokenSessionById
 *     SepSetTrustLevelForProcessToken
 *     SeReleaseSubjectContext
 *     SeTokenGetNoChildProcessRestricted
 *     SeTokenIsNoChildProcessRestrictionEnforced
 */

__int64 __fastcall SeSubProcessToken(
        __int64 a1,
        void *a2,
        PVOID *a3,
        char a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7,
        _DWORD *a8,
        int a9,
        __int64 a10,
        char *a11)
{
  BOOLEAN v15; // r12
  unsigned __int64 v16; // r12
  int inserted; // ebx
  PVOID v18; // rcx
  PVOID v19; // r10
  char v20; // di
  PVOID *v21; // rcx
  char *v22; // rcx
  unsigned int v24; // eax
  unsigned int v25; // esi
  void *v26; // rax
  BOOLEAN *v27; // rdx
  void *v28; // rbx
  PVOID v29; // rcx
  int v30; // eax
  char v31; // [rsp+40h] [rbp-C0h] BYREF
  char v32; // [rsp+41h] [rbp-BFh]
  BOOLEAN Enforced; // [rsp+42h] [rbp-BEh] BYREF
  BOOLEAN AuditOnly[5]; // [rsp+43h] [rbp-BDh] BYREF
  PVOID Object; // [rsp+48h] [rbp-B8h] BYREF
  BOOLEAN UnlessSecure; // [rsp+50h] [rbp-B0h] BYREF
  char v37; // [rsp+51h] [rbp-AFh] BYREF
  char v38[2]; // [rsp+52h] [rbp-AEh] BYREF
  int v39; // [rsp+54h] [rbp-ACh] BYREF
  int v40; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+60h] [rbp-A0h] BYREF
  void *v42; // [rsp+68h] [rbp-98h]
  _DWORD *v43; // [rsp+70h] [rbp-90h]
  PVOID *v44; // [rsp+78h] [rbp-88h]
  char *v45; // [rsp+80h] [rbp-80h]
  __int128 v46; // [rsp+88h] [rbp-78h] BYREF
  __int128 v47; // [rsp+98h] [rbp-68h]
  __int128 v48; // [rsp+A8h] [rbp-58h]
  __int128 v49; // [rsp+B8h] [rbp-48h] BYREF
  PVOID v50; // [rsp+C8h] [rbp-38h]
  struct _LIST_ENTRY *Flink; // [rsp+D0h] [rbp-30h]
  struct _ACCESS_STATE v52; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v53[28]; // [rsp+180h] [rbp+80h] BYREF

  Object = 0LL;
  v43 = a8;
  v44 = a3;
  HIDWORD(v49) = 0;
  v42 = a2;
  *(_QWORD *)&v48 = 0LL;
  DWORD2(v48) = 0;
  v45 = a11;
  v46 = 0LL;
  v47 = 0LL;
  memset(&v52, 0, sizeof(v52));
  memset(v53, 0, sizeof(v53));
  *a3 = 0LL;
  Enforced = 0;
  *(_WORD *)a11 = 0;
  a11[2] = 0;
  v31 = 0;
  v37 = 0;
  v38[0] = 0;
  v32 = 0;
  v41 = 0LL;
  UnlessSecure = 0;
  AuditOnly[0] = 0;
  SeTokenGetNoChildProcessRestricted(a2, &Enforced, &UnlessSecure, AuditOnly);
  v15 = Enforced;
  if ( __PAIR16__(Enforced, 0) != AuditOnly[0] )
  {
    v25 = -1073740643;
    if ( (*(_DWORD *)a6 & 2) != 0 )
    {
      v39 = 0;
      v40 = 0;
      v26 = (void *)PsReferenceEffectiveToken(
                      (__int64)KeGetCurrentThread(),
                      0x74726853u,
                      &v39,
                      (bool *)AuditOnly,
                      &v40,
                      0LL);
      v28 = v26;
      if ( v39 == 2 && v40 < 2
        || (v25 = SeTokenIsNoChildProcessRestrictionEnforced(v26, v27) != 0 ? 0xC000049D : 0, v39 != 1) )
      {
        if ( v28 )
        {
          ObfDereferenceObjectWithTag(v28, 'trhS');
        }
      }
      else
      {
        ObFastDereferenceObject(
          (signed __int64 *)&KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[5],
          (unsigned __int64)v28,
          0x74726853u);
      }
      v15 = Enforced;
    }
    inserted = 0;
    if ( *(_DWORD *)(a6 + 8) != 1 )
    {
      inserted = v25;
    }
    if ( ((*(_DWORD *)(a1 + 2172) & 1) == 0 || *(_QWORD *)(a1 + 2240))
      && inserted < 0
      && (!UnlessSecure || !*(_DWORD *)(a6 + 12)) )
    {
      EtwTimLogProhibitChildProcessCreation(
        (v15 != 0) + 1,
        *(_QWORD *)(a6 + 16),
        (UNICODE_STRING *)((*(_QWORD *)(a6 + 24) + 96LL) & -(__int64)(*(_QWORD *)(a6 + 24) != 0LL)),
        (UNICODE_STRING *)((*(_QWORD *)(a6 + 24) + 112LL) & -(__int64)(*(_QWORD *)(a6 + 24) != 0LL)));
      if ( v15 )
      {
        goto LABEL_47;
      }
    }
  }
  v16 = (unsigned __int64)v42;
  LODWORD(v46) = 48;
  *((_QWORD *)&v46 + 1) = 0LL;
  DWORD2(v47) = 0;
  *(_QWORD *)&v47 = 0LL;
  v48 = 0LL;
  inserted = SepDuplicateToken((__int64)v42, (__int64)&v46, 0, 1, 0, 0, 1, (__int64 *)&Object);
  if ( inserted < 0 )
  {
LABEL_47:
    v29 = 0LL;
    Object = 0LL;
LABEL_58:
    v20 = v32;
    goto LABEL_59;
  }
  v18 = Object;
  if ( (*((_DWORD *)Object + 50) & 0x4000) != 0 )
  {
    v24 = *((_DWORD *)Object + 30);
    if ( v24 != a5 )
    {
      SepDereferenceLowBoxNumberEntry(v24, *((_QWORD *)Object + 135));
      *((_QWORD *)Object + 135) = 0LL;
      SepSetTokenSessionById((__int64)Object, a5, 0, 0LL, 0LL);
      *((_DWORD *)Object + 30) = a5;
      v30 = SepSetTokenLowboxNumber((__int64)Object, *((_QWORD *)Object + 98));
      inserted = v30;
      if ( v30 < 0 )
      {
        goto LABEL_57;
      }
      v18 = Object;
    }
  }
  SepSetTokenSessionById((__int64)v18, a5, 0, 0LL, 0LL);
  *((_DWORD *)Object + 30) = a5;
  *((_DWORD *)Object + 50) &= ~0x200000u;
  if ( (*(_DWORD *)a6 & 1) != 0 )
  {
    *((_DWORD *)Object + 50) |= 0x80000u;
    if ( (*(_DWORD *)a6 & 4) != 0 )
    {
      *((_DWORD *)Object + 50) |= 0x100000u;
    }
  }
  inserted = SepSetTokenBnoIsolation((__int64)Object, 0, 0LL, 0, 0LL);
  if ( inserted < 0 )
  {
    goto LABEL_57;
  }
  inserted = SepDesktopAppxSubProcessToken((PERESOURCE *)Object, a1, *(_DWORD *)(a6 + 4), &v37, v38);
  if ( inserted < 0 )
  {
    goto LABEL_57;
  }
  inserted = SepMandatorySubProcessToken((_DWORD *)(v16 & -(__int64)((a4 & 2) != 0)), (__int64)Object, a1, &v41);
  if ( inserted < 0 )
  {
    goto LABEL_57;
  }
  inserted = SepSetTrustLevelForProcessToken((__int64)Object, a1, &v31);
  if ( inserted < 0 )
  {
    goto LABEL_57;
  }
  if ( (SepTokenSingletonAttributesConfig & 3) == 3 )
  {
    inserted = SepSetProcessUniqueAttribute((__int64)Object);
    if ( inserted < 0 )
    {
      goto LABEL_57;
    }
  }
  v19 = Object;
  if ( (*((_DWORD *)Object + 50) & 0x4000) == 0 || (a7 & 1) == 0 )
  {
    goto LABEL_12;
  }
  inserted = SepSetTokenAllApplicationPackagesPolicy((__int64)Object, a7);
  if ( inserted < 0 )
  {
LABEL_57:
    v29 = Object;
    goto LABEL_58;
  }
  v19 = Object;
LABEL_12:
  if ( v43 )
  {
    SepAddTokenOriginClaim(v43, a9, (__int64)v19, 0);
    v19 = Object;
  }
  if ( !a10 )
  {
    goto LABEL_15;
  }
  inserted = SepSetTokenBnoIsolation(
               (__int64)v19,
               *(_BYTE *)(a10 + 32),
               (__int128 *)a10,
               *(_DWORD *)(a10 + 16),
               *(HANDLE **)(a10 + 24));
  if ( inserted < 0 )
  {
    goto LABEL_57;
  }
  v19 = Object;
LABEL_15:
  if ( (a4 & 2) == 0 || v41 )
  {
    v31 = 1;
  }
  if ( v31 )
  {
    v50 = v19;
    *(_QWORD *)&v49 = 0LL;
    DWORD2(v49) = 0;
    Flink = KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
    SepCreateAccessStateFromSubjectContext(&v49, &v52, v53, 0, 0LL);
  }
  else
  {
    SeCreateAccessState(&v52, v53, 0, 0LL);
  }
  v20 = 1;
  inserted = ObInsertObjectEx((char *)Object, &v52, 0, 0, 0, 0LL, 0LL);
  if ( inserted >= 0 )
  {
    SepFinalizeTokenAcls(Object);
    v21 = v44;
    *((_BYTE *)Object + 204) = a4 & 1;
    *v21 = Object;
    v22 = v45;
    *v45 = v31;
    v22[1] = v37;
    v22[2] = v38[0];
LABEL_21:
    SepDeleteAccessState((__int64)&v52);
    if ( !v31 )
    {
      SeReleaseSubjectContext(&v52.SubjectSecurityContext);
    }
    return (unsigned int)inserted;
  }
  v29 = 0LL;
  Object = 0LL;
LABEL_59:
  if ( v29 )
  {
    ObfDereferenceObject(v29);
  }
  if ( v20 )
  {
    goto LABEL_21;
  }
  return (unsigned int)inserted;
}
