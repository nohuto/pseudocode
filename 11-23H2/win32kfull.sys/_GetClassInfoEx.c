/*
 * XREFs of _GetClassInfoEx
 * Callers:
 *     NtUserGetClassInfoEx
 * Callees:
 *     ??0?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     _InnerGetClassPtr
 *     GetCPD
 *     MapClientNeuterToClientPfn
 *     MapServerToClientPfn
 *     UserSetLastError
 */

__int64 __fastcall GetClassInfoEx(__int64 a1, unsigned __int64 a2, __int64 a3, _QWORD *a4, int a5)
{
  int v9; // r15d
  AtomicExecutionCheck *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  _WORD *v20; // rax
  int v21; // r10d
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 *ClassPtr; // rax
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  unsigned __int16 v33; // bx
  bool v34; // cf
  __int64 CPD; // rax
  __int64 v36[2]; // [rsp+28h] [rbp-B0h] BYREF
  __int16 v37; // [rsp+38h] [rbp-A0h]
  int v38; // [rsp+3Ch] [rbp-9Ch]
  __int64 v39; // [rsp+40h] [rbp-98h]
  int v40; // [rsp+4Ch] [rbp-8Ch]
  _QWORD *v41; // [rsp+50h] [rbp-88h]
  _WORD *v42; // [rsp+58h] [rbp-80h]
  __int64 v43; // [rsp+60h] [rbp-78h]
  unsigned __int16 *v44; // [rsp+70h] [rbp-68h]
  __int64 v45; // [rsp+78h] [rbp-60h]
  __int64 v46; // [rsp+80h] [rbp-58h]
  __int64 v47; // [rsp+88h] [rbp-50h]
  __int64 v48; // [rsp+90h] [rbp-48h]
  __int64 v49; // [rsp+F0h] [rbp+18h]

  v38 = a5;
  v40 = a5;
  v48 = a3;
  v41 = a4;
  SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(v36);
  v9 = 0;
  v39 = gptiCurrent;
  v47 = gptiCurrent;
  *(_QWORD *)(a3 + 56) = 0LL;
  *(_QWORD *)(a3 + 64) = 0LL;
  AtomicExecutionCheck::EnforceConsistency(v10);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v12, v11, v13, v14);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
  if ( (a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v18 = 2147483646LL;
    v46 = 2147483646LL;
    v44 = (unsigned __int16 *)a2;
    v16 = 256LL;
    v45 = 256LL;
    v20 = &gawchAtomScratch;
    v42 = &gawchAtomScratch;
    v21 = 0;
    v17 = 0LL;
    v43 = 0LL;
    while ( v16 )
    {
      if ( !v18 )
      {
        goto LABEL_7;
      }
      v19 = *(unsigned __int16 *)a2;
      if ( !(_WORD)v19 )
      {
        goto LABEL_7;
      }
      a2 += 2LL;
      v44 = (unsigned __int16 *)a2;
      *v20++ = v19;
      v42 = v20;
      v45 = --v16;
      v46 = --v18;
      v43 = ++v17;
    }
    v42 = --v20;
    v43 = --v17;
    v21 = -2147483643;
LABEL_7:
    *v20 = 0;
    if ( v21 < 0 )
    {
      LOWORD(a2) = 0;
      v37 = 0;
    }
    else
    {
      LOWORD(a2) = UserFindAtom((__int64)&gawchAtomScratch);
      v37 = a2;
    }
  }
  else
  {
    v37 = a2;
  }
  v22 = PsGetCurrentThreadWin32Thread(v17, v16, v18, v19);
  --*(_DWORD *)(v22 + 48);
  v23 = hModClient;
  if ( !a1 )
  {
    a1 = hModClient;
  }
  v49 = *(_QWORD *)(v39 + 432);
  v41 = (_QWORD *)(v49 + 352);
  ClassPtr = InnerGetClassPtr(a2, (_QWORD *)(v49 + 352), a1);
  if ( ClassPtr
    || (ClassPtr = InnerGetClassPtr(a2, (_QWORD *)(v49 + 360), 0LL)) != 0LL
    || (ClassPtr = InnerGetClassPtr(a2, v41, v23)) != 0LL
    || (ClassPtr = InnerGetClassPtr(a2, (_QWORD *)(v49 + 360), v23)) != 0LL )
  {
    v26 = *ClassPtr;
    if ( *ClassPtr != *(_QWORD *)v36[0] )
    {
      if ( v36[0] != gSmartObjNullRef && !--*(_DWORD *)(v36[0] + 8) )
      {
        if ( *(_BYTE *)(v36[0] + 12) )
        {
          Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, v36[0]);
        }
      }
      if ( v26 )
      {
        v36[0] = *(_QWORD *)(v26 + 128);
        ++*(_DWORD *)(v36[0] + 8);
      }
      else
      {
        v36[0] = gSmartObjNullRef;
      }
    }
    *(_DWORD *)(a3 + 4) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 8LL) & 0x37BFF;
    if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 4LL) && *(_WORD *)(v39 + 640) >= 0x400u )
    {
      *(_DWORD *)(a3 + 4) &= ~0x4000u;
    }
    *(_DWORD *)(a3 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 12LL);
    *(_DWORD *)(a3 + 20) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 80LL)
                         + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 84LL);
    if ( *(_WORD *)(v39 + 640) < 0x400u )
    {
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 64LL) == hModuleWin
        || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 64LL) == hModClient )
      {
        *(_QWORD *)(a3 + 24) = hModClient;
      }
      else
      {
        *(_QWORD *)(a3 + 24) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 64LL);
      }
    }
    else
    {
      if ( a1 == hModClient )
      {
        a1 = 0LL;
      }
      *(_QWORD *)(a3 + 24) = a1;
    }
    if ( *(_QWORD *)(*(_QWORD *)v36[0] + 80LL) )
    {
      v27 = **(_QWORD **)(*(_QWORD *)v36[0] + 80LL);
    }
    else
    {
      v27 = 0LL;
    }
    *(_QWORD *)(a3 + 32) = v27;
    if ( *(_QWORD *)(*(_QWORD *)v36[0] + 88LL) )
    {
      v28 = **(_QWORD **)(*(_QWORD *)v36[0] + 88LL);
    }
    else
    {
      v28 = 0LL;
    }
    *(_QWORD *)(a3 + 40) = v28;
    *(_QWORD *)(a3 + 48) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 72LL);
    if ( (!*(_QWORD *)(*(_QWORD *)v36[0] + 112LL)
       || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v36[0] + 112LL) + 80LL) & 0x80u) == 0)
      && *(_QWORD *)(*(_QWORD *)v36[0] + 112LL) )
    {
      v29 = **(_QWORD **)(*(_QWORD *)v36[0] + 112LL);
    }
    else
    {
      v29 = 0LL;
    }
    *(_QWORD *)(a3 + 72) = v29;
    v30 = *(_QWORD *)v36[0];
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 6LL) & 1) != 0 )
    {
      *(_QWORD *)(a3 + 8) = MapServerToClientPfn(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 32LL), a5);
    }
    else
    {
      *(_QWORD *)(a3 + 8) = MapClientNeuterToClientPfn(v30, 0LL, a5);
      if ( *(_QWORD *)(a3 + 8) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 32LL)
        && a5 != ((*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 6LL) >> 1) & 1) )
      {
        v34 = v38 != 0;
        v38 = -v38;
        v9 = 2 - v34;
      }
    }
    if ( v9 )
    {
      CPD = GetCPD(*(_QWORD *)v36[0], v9 | 0x10u, *(_QWORD *)(a3 + 8));
      if ( CPD )
      {
        *(_QWORD *)(a3 + 8) = CPD;
      }
    }
    v31 = *(_QWORD *)(*(_QWORD *)v36[0] + 8LL);
    if ( a5 )
    {
      v32 = *(_QWORD *)(v31 + 16);
    }
    else
    {
      v32 = *(_QWORD *)(v31 + 24);
    }
    *a4 = v32;
    v33 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v36[0] + 8LL) + 2LL);
    SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v36);
    return v33;
  }
  else
  {
    UserSetLastError(1411);
    SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v36);
    return 0LL;
  }
}
