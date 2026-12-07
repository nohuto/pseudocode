/*
 * XREFs of ?CreateHLSURFClone@SFMLOGICALSURFACE@@SAPEAUHLSURF__@@PEAUHDEV__@@PEAV1@HHH@Z
 * Callers:
 *     ?bSpDwmCreateLogicalSurface@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagSIZE@@PEAPEAV3@@Z
 *     GreHintSpriteShape
 *     SFMLOGICALSURFACE_CreateHLSURFCloneWrap
 * Callees:
 *     ??0HmgInsertObjectHelper@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bhLSurfDestroyLogicalSurfaceObject@@YAHPEAVSFMLOGICALSURFACE@@H@Z
 *     ?Initialize@SFMLOGICALSURFACE@@QEAAHPEAUHWND__@@IIU_LUID@@W4_HLSURF_DISPOSITION@@@Z
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@PEAVOBJECT@@EK@Z
 *     ?SpNotifyLSurface@@YAJPEAUHDEV__@@PEAUHLSURF__@@HKPEAU_CD_HLSURF_CREATIONCONTEXT@@@Z
 */

__int64 __fastcall SFMLOGICALSURFACE::CreateHLSURFClone(
        _QWORD *a1,
        struct SFMLOGICALSURFACE *a2,
        int a3,
        int a4,
        int a5)
{
  __int64 v5; // r14
  int v9; // edi
  int v11; // r15d
  __int64 Object; // rax
  __int64 v13; // rbx
  __int64 v14; // r8
  unsigned int v15; // edi
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // [rsp+30h] [rbp-51h] BYREF
  __int64 v21; // [rsp+38h] [rbp-49h] BYREF
  __int64 v22; // [rsp+40h] [rbp-41h] BYREF
  __int64 v23; // [rsp+48h] [rbp-39h] BYREF
  __int64 v24; // [rsp+50h] [rbp-31h] BYREF
  __int64 v25; // [rsp+58h] [rbp-29h] BYREF
  int v26; // [rsp+60h] [rbp-21h]
  int v27; // [rsp+64h] [rbp-1Dh]
  __int64 v28; // [rsp+68h] [rbp-19h]
  _BYTE v29[32]; // [rsp+70h] [rbp-11h] BYREF
  __int64 v30; // [rsp+90h] [rbp+Fh]
  __int64 v32; // [rsp+E8h] [rbp+67h] BYREF

  v5 = 0LL;
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v21);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v21);
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v20);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v20);
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v32);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v32);
  v9 = *((_DWORD *)a2 + 63);
  v25 = *((_QWORD *)a2 + 33);
  v26 = *((_DWORD *)a2 + 68);
  v27 = *((_DWORD *)a2 + 69);
  v28 = *((_QWORD *)a2 + 25);
  if ( !v21 || !v20 || !v32 )
  {
    goto LABEL_7;
  }
  if ( a3 )
  {
    if ( *((_QWORD *)a2 + 16) )
    {
      v22 = *((_QWORD *)a2 + 16);
      if ( !(unsigned int)RGNOBJ::bCopy((__int64)&v21, (__int64)&v22) )
      {
        goto LABEL_7;
      }
    }
    else
    {
      a3 = 0;
    }
  }
  else
  {
    v9 &= ~2u;
  }
  if ( a4 && *((_QWORD *)a2 + 10) )
  {
    v23 = *((_QWORD *)a2 + 10);
    if ( !(unsigned int)RGNOBJ::bCopy((__int64)&v20, (__int64)&v23) )
    {
      goto LABEL_7;
    }
  }
  else
  {
    a4 = 0;
  }
  v11 = a5;
  if ( a5 && *((_QWORD *)a2 + 11) )
  {
    v24 = *((_QWORD *)a2 + 11);
    if ( !(unsigned int)RGNOBJ::bCopy((__int64)&v32, (__int64)&v24) )
    {
      goto LABEL_7;
    }
  }
  else
  {
    v11 = 0;
  }
  Object = AllocateObject(304LL, 18LL, 1LL);
  v13 = Object;
  if ( !Object )
  {
LABEL_7:
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v32);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v20);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v21);
    return 0LL;
  }
  if ( (unsigned int)SFMLOGICALSURFACE::Initialize(
                       Object,
                       *((_QWORD *)a2 + 33),
                       *((_DWORD *)a2 + 68),
                       *((_DWORD *)a2 + 69),
                       *((_QWORD *)a2 + 25),
                       *((_DWORD *)a2 + 72)) )
  {
    *(_DWORD *)(v13 + 252) = v9;
    *(_DWORD *)(v13 + 212) = *((_DWORD *)a2 + 53);
    *(_DWORD *)(v13 + 240) = *((_DWORD *)a2 + 60);
    HmgInsertObjectHelper::HmgInsertObjectHelper((HmgInsertObjectHelper *)v29);
    LOBYTE(v14) = 18;
    if ( HmgInsertObjectHelper::Insert((HmgInsertObjectHelper *)v29, (struct OBJECT *)v13, v14, 8) )
    {
      v5 = *(_QWORD *)v13;
      v15 = (v9 & 0x10 | 0x40u) >> 4;
      if ( (int)SpNotifyLSurface(a1, *(_QWORD *)v13, 1, v15, (struct _CD_HLSURF_CREATIONCONTEXT *)&v25) >= 0 )
      {
        *(_QWORD *)(v13 + 24) = a1;
      }
      if ( a3 )
      {
        RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v21);
        v16 = v21;
        v21 = 0LL;
        *(_QWORD *)(v13 + 128) = v16;
      }
      if ( a4 )
      {
        RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v20);
        v17 = v20;
        v20 = 0LL;
        v18 = *(_QWORD *)v13;
        *(_QWORD *)(v13 + 80) = v17;
        EtwTraceLifetimeAccum(v18, 1LL);
      }
      if ( v11 )
      {
        RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v32);
        v19 = v32;
        v32 = 0LL;
        *(_QWORD *)(v13 + 88) = v19;
      }
      EtwLogicalSurfCreateEvent(v5, v15);
    }
    else
    {
      bhLSurfDestroyLogicalSurfaceObject((struct SFMLOGICALSURFACE *)v13, 0);
    }
    if ( v30 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v30 + 12));
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v29);
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v32);
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v20);
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v21);
  return v5;
}
