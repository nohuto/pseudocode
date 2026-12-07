/*
 * XREFs of ?vSpDwmZorderSprite@@YAXPEAUHSPRITE__@@0@Z
 * Callers:
 *     ?DwmMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@K@Z
 *     GreZorderSprite
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDWMSPRITEREF@@@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?LockSpriteObj@DWMSPRITEREF@@AEAAXPEAUHSPRITE__@@@Z
 *     DwmAsyncZorderSprite
 */

void __fastcall vSpDwmZorderSprite(__int64 a1, __int64 a2)
{
  Gre::Base *v4; // rcx
  Gre::Base *v5; // rdx
  Gre::Base **v6; // rax
  struct Gre::Base::SESSION_GLOBALS *v7; // rax
  __int64 v8; // r8
  struct Gre::Base::SESSION_GLOBALS *v9; // r9
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  void *v15; // rax
  _OWORD v16[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h]
  _OWORD v18[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v19; // [rsp+68h] [rbp-8h]

  UnexpectedThreadTerminationHandler<DWMSPRITEREF>::UnexpectedThreadTerminationHandler<DWMSPRITEREF>(v16);
  v17 = 0LL;
  DWMSPRITEREF::LockSpriteObj((DWMSPRITEREF *)v16, a1);
  UnexpectedThreadTerminationHandler<DWMSPRITEREF>::UnexpectedThreadTerminationHandler<DWMSPRITEREF>(v18);
  v19 = 0LL;
  DWMSPRITEREF::LockSpriteObj((DWMSPRITEREF *)v18, a2);
  if ( v17 )
  {
    v4 = (Gre::Base *)((v17 + 24) & -(__int64)(v17 != 0));
    v5 = *(Gre::Base **)v4;
    if ( *(Gre::Base **)(*(_QWORD *)v4 + 8LL) == v4 )
    {
      v6 = *(Gre::Base ***)(((v17 + 24) & -(__int64)(v17 != 0)) + 8);
      if ( *v6 == v4 )
      {
        *v6 = v5;
        *((_QWORD *)v5 + 1) = v6;
        v7 = Gre::Base::Globals(v4);
        v8 = v19;
        v9 = v7;
        v10 = v17 + 24;
        if ( v19 )
        {
          v11 = (_QWORD *)(v10 & -(__int64)(v17 != 0));
          v8 = -v19;
          v12 = (_QWORD *)((v19 + 24) & -(__int64)(v19 != 0));
          v13 = *v12;
          if ( *(_QWORD **)(*v12 + 8LL) == v12 )
          {
            *v11 = v13;
            v11[1] = v12;
            *(_QWORD *)(v13 + 8) = v11;
            *v12 = v11;
LABEL_9:
            v15 = (void *)UserReferenceDwmApiPort(v12, v11, v8, v9);
            DwmAsyncZorderSprite(v15, a1, a2);
            goto LABEL_10;
          }
        }
        else
        {
          v14 = *((_QWORD *)v7 + 38) + 80LL;
          v11 = (_QWORD *)(v10 & -(__int64)(v17 != 0));
          v12 = *(_QWORD **)v14;
          if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) == v14 )
          {
            *v11 = v12;
            v11[1] = v14;
            v12[1] = v11;
            *(_QWORD *)v14 = v11;
            goto LABEL_9;
          }
        }
      }
    }
    __fastfail(3u);
  }
LABEL_10:
  if ( v19 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v19 + 12));
  }
  v19 = 0LL;
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v18);
  if ( v17 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 12));
  }
  v17 = 0LL;
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v16);
}
