/*
 * XREFs of MagGetLensContextInformation
 * Callers:
 *     NtUserMagGetContextInformation
 * Callees:
 *     ?MagpFindLensContext@@YAPEAU_MAG_LENS_CONTEXT@@PEAU_MAG_THREAD_CONTEXT@@PEAUtagWND@@@Z
 *     _GetMagnificationInputTransform
 *     DwmSyncMagnUpdateWindowSharedTextures
 *     MagpFindThreadContext
 */

__int64 __fastcall MagGetLensContextInformation(
        _QWORD *a1,
        __int64 a2,
        struct tagWND *a3,
        __int64 a4,
        __int64 a5,
        int *a6)
{
  unsigned int updated; // ebx
  struct _MAG_THREAD_CONTEXT *ThreadContext; // rax
  int v9; // r9d
  struct _MAG_THREAD_CONTEXT *v10; // rsi
  int v12; // r9d
  int v13; // r9d
  int v14; // r9d
  int v15; // r9d
  int v16; // r9d
  int v17; // r9d
  int v18; // r9d
  int v19; // r9d
  struct _MAG_LENS_CONTEXT *v20; // rax
  struct _MAG_LENS_CONTEXT *v21; // rax
  struct _MAG_LENS_CONTEXT *v22; // rax
  struct _MAG_LENS_CONTEXT *v23; // r14
  unsigned int v24; // eax
  _DWORD *v25; // r12
  int v26; // ebx
  __int64 v27; // r13
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  HANDLE *Handle; // rbp
  void *v37; // rdi
  void *v38; // rcx
  unsigned int *v39; // rax
  unsigned int *v40; // r10
  int v41; // ecx
  __int64 v42; // r8
  unsigned int v43; // edx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  struct _MAG_LENS_CONTEXT *v47; // rax
  struct _MAG_LENS_CONTEXT *v48; // r8
  int v49; // edx
  int v50; // ecx
  int v51; // eax
  __int64 v52; // r9
  __int64 v53; // r11
  __int64 v54; // rdx
  struct _MAG_LENS_CONTEXT *v55; // rax
  int v56; // eax
  struct _MAG_LENS_CONTEXT *v57; // rax
  struct _MAG_LENS_CONTEXT *LensContext; // rax
  PVOID Object; // [rsp+40h] [rbp-48h]
  __int128 v60; // [rsp+48h] [rbp-40h] BYREF
  __int64 v61; // [rsp+58h] [rbp-30h]

  v60 = 0LL;
  v61 = 0LL;
  updated = -1073741811;
  ThreadContext = (struct _MAG_THREAD_CONTEXT *)MagpFindThreadContext(a1, a2);
  v10 = ThreadContext;
  if ( !ThreadContext )
  {
    return 3221225635LL;
  }
  v12 = v9 - 2;
  if ( !v12 )
  {
    if ( !a3 )
    {
      return updated;
    }
    if ( a3 != (struct tagWND *)-1LL
      || (LensContext = *(struct _MAG_LENS_CONTEXT **)(*(_QWORD *)(*((_QWORD *)ThreadContext + 2) + 464LL) + 232LL)) == 0LL )
    {
      LensContext = MagpFindLensContext(v10, a3);
      if ( !LensContext )
      {
        return updated;
      }
    }
    *(_OWORD *)a5 = *(_OWORD *)((char *)LensContext + 72);
    return 0;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( !a3 )
    {
      return updated;
    }
    if ( a3 != (struct tagWND *)-1LL
      || (v57 = *(struct _MAG_LENS_CONTEXT **)(*(_QWORD *)(*((_QWORD *)ThreadContext + 2) + 464LL) + 232LL)) == 0LL )
    {
      v57 = MagpFindLensContext(v10, a3);
      if ( !v57 )
      {
        return updated;
      }
    }
    if ( (*((_DWORD *)v57 + 4) & 2) != 0 )
    {
      *(_OWORD *)a5 = *(_OWORD *)((char *)v57 + 88);
      *(_OWORD *)(a5 + 16) = *(_OWORD *)((char *)v57 + 104);
    }
    else
    {
      *(_OWORD *)a5 = gMagOutTransformIdentity;
      *(_OWORD *)(a5 + 16) = xmmword_1C0360268;
    }
    return 0;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    return (unsigned int)GetMagnificationInputTransform(a5) == 0 ? 0xC0000001 : 0;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    if ( !a3 )
    {
      return updated;
    }
    if ( a3 != (struct tagWND *)-1LL
      || (v55 = *(struct _MAG_LENS_CONTEXT **)(*(_QWORD *)(*((_QWORD *)ThreadContext + 2) + 464LL) + 240LL)) == 0LL )
    {
      v55 = MagpFindLensContext(v10, a3);
      if ( !v55 )
      {
        return updated;
      }
    }
    if ( (*((_DWORD *)v55 + 4) & 4) != 0 )
    {
      *(_OWORD *)a5 = *(_OWORD *)((char *)v55 + 120);
      *(_OWORD *)(a5 + 16) = *(_OWORD *)((char *)v55 + 136);
      *(_OWORD *)(a5 + 32) = *(_OWORD *)((char *)v55 + 152);
      *(_OWORD *)(a5 + 48) = *(_OWORD *)((char *)v55 + 168);
      *(_OWORD *)(a5 + 64) = *(_OWORD *)((char *)v55 + 184);
      *(_OWORD *)(a5 + 80) = *(_OWORD *)((char *)v55 + 200);
      v56 = *((_DWORD *)v55 + 54);
    }
    else
    {
      *(_OWORD *)a5 = gMagEffectIdentity;
      *(_OWORD *)(a5 + 16) = xmmword_1C0360290;
      *(_OWORD *)(a5 + 32) = xmmword_1C03602A0;
      *(_OWORD *)(a5 + 48) = xmmword_1C03602B0;
      *(_OWORD *)(a5 + 64) = xmmword_1C03602C0;
      *(_OWORD *)(a5 + 80) = xmmword_1C03602D0;
      v56 = dword_1C03602E0;
    }
    *(_DWORD *)(a5 + 96) = v56;
    return 0;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    if ( (unsigned __int64)a3 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
    {
      return updated;
    }
    v47 = MagpFindLensContext(ThreadContext, a3);
    v48 = v47;
    if ( !v47 )
    {
      return updated;
    }
    v49 = *a6;
    if ( (unsigned int)*a6 >= 8 )
    {
      v50 = *((_DWORD *)v47 + 56);
      *(_DWORD *)a5 = v50;
      v51 = *((_DWORD *)v47 + 57);
      *(_DWORD *)(a5 + 4) = v51;
      v52 = (unsigned int)(v51 + v50);
      v53 = (unsigned int)v52;
      if ( (unsigned int)(v49 - 8) >= (unsigned __int64)(8 * v52) )
      {
        if ( (_DWORD)v52 )
        {
          v54 = 0LL;
          do
          {
            *(_QWORD *)(a5 + v54 + 8) = *(_QWORD *)(v54 + *((_QWORD *)v48 + 29));
            v54 += 8LL;
            --v53;
          }
          while ( v53 );
        }
        *a6 = 8 * v52 + 8;
        return 0;
      }
    }
    return (unsigned int)-1073741820;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    if ( (unsigned __int64)a3 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
    {
      return updated;
    }
    v39 = (unsigned int *)MagpFindLensContext(ThreadContext, a3);
    v40 = v39;
    if ( !v39 )
    {
      return updated;
    }
    v41 = *a6;
    if ( (unsigned int)*a6 >= 0x10 )
    {
      v42 = v39[60];
      *(_DWORD *)a5 = v42;
      *(_DWORD *)(a5 + 4) = v39[61];
      *(_DWORD *)(a5 + 8) = v39[62];
      *(_DWORD *)(a5 + 12) = v39[63];
      if ( (unsigned int)(v41 - 16) >= (unsigned __int64)(24 * v42) )
      {
        v43 = 0;
        if ( (_DWORD)v42 )
        {
          do
          {
            v44 = v43++;
            v45 = 3 * v44;
            v46 = *((_QWORD *)v40 + 32);
            *(_OWORD *)(a5 + 8 * v45 + 16) = *(_OWORD *)(v46 + 8 * v45);
            *(_QWORD *)(a5 + 8 * v45 + 32) = *(_QWORD *)(v46 + 8 * v45 + 16);
            LODWORD(v42) = *(_DWORD *)a5;
          }
          while ( v43 < *(_DWORD *)a5 );
        }
        *a6 = 24 * v42 + 16;
        return 0;
      }
    }
    return (unsigned int)-1073741820;
  }
  v18 = v17 - 1;
  if ( v18 )
  {
    v19 = v18 - 1;
    if ( v19 )
    {
      if ( v19 != 1 )
      {
        return updated;
      }
      if ( !a3 )
      {
        return updated;
      }
      v20 = MagpFindLensContext(ThreadContext, a3);
      if ( !v20 )
      {
        return updated;
      }
      *(_DWORD *)a5 = *((_DWORD *)v20 + 66);
    }
    else
    {
      if ( (unsigned __int64)a3 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
      {
        return updated;
      }
      v21 = MagpFindLensContext(ThreadContext, a3);
      if ( !v21 )
      {
        return updated;
      }
      *(_DWORD *)a5 = 0;
      *(_DWORD *)a5 = (*((_BYTE *)v21 + 16) & 0x40) != 0;
    }
    return 0;
  }
  if ( (unsigned __int64)a3 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    return updated;
  }
  v22 = MagpFindLensContext(ThreadContext, a3);
  v23 = v22;
  if ( !v22 )
  {
    return updated;
  }
  v24 = *((_DWORD *)v22 + 4);
  v25 = (_DWORD *)((char *)v23 + 240);
  v26 = (v24 >> 6) & 1;
  if ( (v24 & 0x20) != 0 || !*v25 )
  {
    *(_DWORD *)a5 = 0;
    *(_DWORD *)(a5 + 8) = 0;
    *(_QWORD *)(a5 + 40) = 0LL;
    *(_DWORD *)(a5 + 4) = *v25;
    *(_DWORD *)(a5 + 12) = *((_DWORD *)v23 + 61);
    *(_DWORD *)(a5 + 16) = *((_DWORD *)v23 + 62);
    *(_DWORD *)(a5 + 20) = *((_DWORD *)v23 + 63);
    return 0;
  }
  ThreadLock((__int64)a3, (__int64)&v60);
  v27 = ReferenceDwmProcess();
  Object = (PVOID)ReferenceDwmApiPort(v28);
  UserSessionSwitchLeaveCrit(v30, v29, v31, v32);
  if ( Object && v27 )
  {
    updated = DwmSyncMagnUpdateWindowSharedTextures(
                Object,
                v27,
                *(_QWORD *)a3,
                ***(_QWORD ***)(*(_QWORD *)(*((_QWORD *)v10 + 2) + 464LL) + 8LL),
                (__int128 *)v23 + 2,
                *(_QWORD *)(a5 + 24),
                v26,
                a5);
  }
  else
  {
    DereferenceDwmApiPort((__int64)Object);
    updated = -1073741823;
  }
  EnterCrit(1LL, 0LL);
  ThreadUnlock1(v34, v33, v35);
  DereferenceDwmProcess(v27);
  if ( (updated & 0x80000000) != 0 )
  {
    return updated;
  }
  if ( *(int *)a5 < 0 )
  {
    return (unsigned int)*a6 < 0x30 ? 0xC0000004 : 0;
  }
  if ( *(_DWORD *)(a5 + 4) != *v25
    || *(_DWORD *)(a5 + 12) != *((_DWORD *)v23 + 61)
    || *(_DWORD *)(a5 + 16) != *((_DWORD *)v23 + 62)
    || *(_DWORD *)(a5 + 20) != *((_DWORD *)v23 + 63) )
  {
    v38 = *(void **)(a5 + 40);
    if ( v38 )
    {
      ObfDereferenceObject(v38);
      *(_QWORD *)(a5 + 40) = 0LL;
    }
    return (unsigned int)-1073741811;
  }
  if ( !*(_DWORD *)(a5 + 8) )
  {
    return (unsigned int)*a6 < 0x30 ? 0xC0000004 : 0;
  }
  Handle = (HANDLE *)(a5 + 40);
  v37 = *(void **)(a5 + 40);
  if ( !v37 )
  {
    return (unsigned int)*a6 < 0x30 ? 0xC0000004 : 0;
  }
  *Handle = 0LL;
  updated = ObOpenObjectByPointer(v37, 0x80u, 0LL, 4u, MmSectionObjectType, 1, Handle);
  ObfDereferenceObject(v37);
  if ( (updated & 0x80000000) == 0 )
  {
    return (unsigned int)*a6 < 0x30 ? 0xC0000004 : 0;
  }
  return updated;
}
