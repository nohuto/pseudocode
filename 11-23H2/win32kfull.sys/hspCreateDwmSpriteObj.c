/*
 * XREFs of ?hspCreateDwmSpriteObj@@YAPEAUHSPRITE__@@PEAUHWND__@@_KPEAUHDEV__@@H@Z
 * Callers:
 *     ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHPEBG@Z
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDWMSPRITEREF@@@@QEAA@XZ
 *     ??0HmgInsertObjectHelper@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1SFMLOGICALSURFACEREF@@QEAA@XZ
 *     ?hlsurfCreateLogicalSurfaceObject@@YAPEAUHLSURF__@@QEAUHDEV__@@KPEAU_CD_HLSURF_CREATIONCONTEXT@@@Z
 *     ?hspGetNeighborSprite@@YAPEAUHSPRITE__@@PEAU1@_N1@Z
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@PEAVOBJECT@@EK@Z
 *     ?LockLogicalSurfaceObj@SFMLOGICALSURFACEREF@@AEAAXPEAUHLSURF__@@@Z
 *     ?LockSpriteObj@DWMSPRITEREF@@AEAAXPEAUHSPRITE__@@@Z
 *     ?SetLogicalSurface@DWMSPRITE@@QEAAXPEAUHDEV__@@PEAVSFMLOGICALSURFACE@@@Z
 *     ?vspDestroyDwmSpriteObjInternal@@YAXPEAUHDEV__@@_NPEAVDWMSPRITE@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall hspCreateDwmSpriteObj(Gre::Base *a1, __int64 a2, _QWORD *a3, int a4)
{
  int v4; // r12d
  __int64 v7; // rbx
  struct Gre::Base::SESSION_GLOBALS *v8; // r15
  __int64 Object; // rax
  __int64 v10; // rdi
  _QWORD *v11; // rsi
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  Gre::Base *v15; // rcx
  __int64 NeighborSprite; // r12
  __int64 *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  RTL_GENERIC_TABLE *v24; // rcx
  __int64 LogicalSurfaceObject; // rsi
  HDEV v26; // rdx
  HDEV v27; // rdx
  BOOLEAN NewElement[4]; // [rsp+20h] [rbp-E0h] BYREF
  int v30; // [rsp+24h] [rbp-DCh]
  __int64 v31; // [rsp+28h] [rbp-D8h]
  _QWORD Buffer[2]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v33[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v34; // [rsp+60h] [rbp-A0h]
  Gre::Base *v35; // [rsp+68h] [rbp-98h] BYREF
  __int128 v36; // [rsp+70h] [rbp-90h]
  _OWORD v37[2]; // [rsp+80h] [rbp-80h] BYREF
  struct SFMLOGICALSURFACE *v38; // [rsp+A0h] [rbp-60h]
  int v39; // [rsp+A8h] [rbp-58h]
  _BYTE v40[32]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v41; // [rsp+D0h] [rbp-30h]
  _BYTE v42[96]; // [rsp+E0h] [rbp-20h] BYREF

  v30 = a4;
  v36 = 0LL;
  v4 = a4;
  v31 = a2;
  v7 = 0LL;
  v8 = Gre::Base::Globals(a1);
  Object = AllocateObject(152LL, 15LL, 1LL);
  v10 = Object;
  if ( !Object )
  {
    return v7;
  }
  v11 = (_QWORD *)(Object + 24);
  NewElement[0] = 0;
  *(_QWORD *)(Object + 32) = Object + 24;
  *(_QWORD *)(Object + 24) = Object + 24;
  ++*(_DWORD *)(*((_QWORD *)v8 + 38) + 96LL);
  HmgInsertObjectHelper::HmgInsertObjectHelper((HmgInsertObjectHelper *)v40);
  LOBYTE(v12) = 15;
  if ( !HmgInsertObjectHelper::Insert((HmgInsertObjectHelper *)v40, (struct OBJECT *)v10, v12, 8) )
  {
    goto LABEL_22;
  }
  v13 = *(_QWORD *)v10;
  NewElement[0] = 1;
  HmgMarkUndeletable(v13);
  v14 = *((_QWORD *)v8 + 38);
  v15 = *(Gre::Base **)(v14 + 144);
  if ( !v15 )
  {
    v21 = *(_QWORD **)(v14 + 88);
    v22 = v14 + 80;
    if ( *v21 == v22 )
    {
      *v11 = v22;
      v11[1] = v21;
      *v21 = v11;
      *(_QWORD *)(v22 + 8) = v11;
      goto LABEL_15;
    }
    goto LABEL_13;
  }
  NeighborSprite = hspGetNeighborSprite(v15, 0, 0);
  if ( NeighborSprite )
  {
    UnexpectedThreadTerminationHandler<DWMSPRITEREF>::UnexpectedThreadTerminationHandler<DWMSPRITEREF>(v33);
    v34 = 0LL;
    DWMSPRITEREF::LockSpriteObj((DWMSPRITEREF *)v33, NeighborSprite);
    v17 = (__int64 *)((v34 + 24) & ((unsigned __int128)-(__int128)v34 >> 64));
    v18 = *v17;
    if ( *(__int64 **)(*v17 + 8) == v17 )
    {
      *v11 = v18;
      v11[1] = v17;
      *(_QWORD *)(v18 + 8) = v11;
      *v17 = (__int64)v11;
      if ( v34 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v34 + 12));
      }
      v34 = 0LL;
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v33);
      goto LABEL_11;
    }
LABEL_13:
    __fastfail(3u);
  }
  v19 = *((_QWORD *)v8 + 38) + 80LL;
  v20 = *(_QWORD *)v19;
  if ( *(_QWORD *)(*(_QWORD *)v19 + 8LL) != v19 )
  {
    goto LABEL_13;
  }
  *v11 = v20;
  v11[1] = v19;
  *(_QWORD *)(v20 + 8) = v11;
  *(_QWORD *)v19 = v11;
LABEL_11:
  v4 = v30;
LABEL_15:
  if ( a1 )
  {
    v23 = *(_QWORD *)v10;
    *(_QWORD *)(v10 + 40) = a1;
    v24 = (RTL_GENERIC_TABLE *)*((_QWORD *)v8 + 38);
    Buffer[1] = v23;
    Buffer[0] = a1;
    RtlInsertElementGenericTable(v24, Buffer, 0x10u, NewElement);
  }
  if ( !NewElement[0] )
  {
    goto LABEL_23;
  }
  EtwDwmSpriteCreateEvent((__int64)a1, *(_QWORD *)v10);
  v35 = a1;
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v42);
  LogicalSurfaceObject = hlsurfCreateLogicalSurfaceObject(
                           a3,
                           (unsigned int)(v4 != 0) + 4,
                           (struct _CD_HLSURF_CREATIONCONTEXT *)&v35);
  if ( LogicalSurfaceObject )
  {
    UnexpectedThreadTerminationHandler<DWMSPRITEREF>::UnexpectedThreadTerminationHandler<DWMSPRITEREF>(v37);
    v38 = 0LL;
    v39 = 0;
    SFMLOGICALSURFACEREF::LockLogicalSurfaceObj((SFMLOGICALSURFACEREF *)v37, LogicalSurfaceObject);
    DWMSPRITE::SetLogicalSurface((DWMSPRITE *)v10, v26, v38);
    SFMLOGICALSURFACEREF::~SFMLOGICALSURFACEREF((SFMLOGICALSURFACEREF *)v37);
  }
  else
  {
    NewElement[0] = 0;
  }
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v42);
LABEL_22:
  if ( !NewElement[0] )
  {
LABEL_23:
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 12));
  }
  if ( v41 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v41 + 12));
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v40);
  if ( NewElement[0] )
  {
    GreInitializePushLock(v10 + 88);
    v7 = *(_QWORD *)v10;
    *(_QWORD *)(v10 + 48) = v31;
  }
  else
  {
    LOBYTE(v27) = 1;
    vspDestroyDwmSpriteObjInternal(a3, v27, (struct DWMSPRITE *)v10);
  }
  return v7;
}
