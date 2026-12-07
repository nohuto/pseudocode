/*
 * XREFs of ?vSpComputeNoPresentRegion@@YAXPEAU_SPRITESTATE@@H@Z
 * Callers:
 *     ?GreAddSpriteOverlapPresent@@YAHPEAUHDEV__@@PEAUHWND__@@@Z
 *     ?vSpRemoveAllSpriteOverlapPresents@@YAXPEAUHDEV__@@@Z
 *     ?vSpUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 *     GreDeleteSpriteOverlapPresent
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?sizl@PDEVOBJ@@QEAA?AUtagSIZE@@XZ
 *     ?vSpComputeUnlockedRegion@@YAXPEAU_SPRITESTATE@@@Z
 *     ?vStamp@REGION@@QEAAXXZ
 *     __security_check_cookie
 *     UserGetClientRgn
 */

void __fastcall vSpComputeNoPresentRegion(struct _SPRITESTATE *a1, int a2)
{
  __int64 v2; // rbx
  _QWORD *v5; // rsi
  HRGN ClientRgn; // rax
  int v7; // eax
  __int64 *v8; // r8
  __int64 v9; // r9
  REGION *v10; // [rsp+20h] [rbp-49h] BYREF
  __int64 v11; // [rsp+28h] [rbp-41h] BYREF
  __int64 v12; // [rsp+30h] [rbp-39h] BYREF
  __int64 v13; // [rsp+38h] [rbp-31h] BYREF
  __int64 v14; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v15[7]; // [rsp+48h] [rbp-21h] BYREF
  __int128 v16; // [rsp+80h] [rbp+17h] BYREF
  __int128 v17; // [rsp+90h] [rbp+27h] BYREF

  v2 = *(_QWORD *)a1;
  v16 = 0LL;
  v12 = v2;
  Gre::Base::Globals(a1);
  if ( *((_QWORD *)a1 + 131) )
  {
    REGION::vDeleteREGION();
    *((_QWORD *)a1 + 131) = 0LL;
  }
  if ( !a2 && *((_QWORD *)a1 + 130) )
  {
    REGION::vDeleteREGION();
    *((_QWORD *)a1 + 130) = 0LL;
  }
  v5 = (_QWORD *)*((_QWORD *)a1 + 10);
  if ( v5 )
  {
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v10);
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v14);
    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v14);
    if ( v10 && v14 )
    {
      *(_QWORD *)&v16 = 0LL;
      *((_QWORD *)&v16 + 1) = **(_QWORD **)&PDEVOBJ::sizl((PDEVOBJ *)&v12, &v11);
      RGNOBJ::vSet((__int64)&v10, (__int64)&v16);
      RGNOBJ::vSet((__int64)&v14, (__int64)&v16);
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v13);
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v13);
      if ( v13 )
      {
        do
        {
          v17 = 0LL;
          ClientRgn = UserGetClientRgn(*v5, &v17, 0);
          RGNOBJAPI::RGNOBJAPI((__int64)v15, (__int64)ClientRgn, 0LL, 0LL);
          if ( v15[0] )
          {
            LODWORD(v11) = -*(_DWORD *)(v2 + 2560);
            HIDWORD(v11) = -*(_DWORD *)(v2 + 2564);
            RGNOBJ::bOffset((__int64)v15, (__int64)&v11);
            v12 = *((_QWORD *)a1 + 88);
            RGNOBJ::vSet((__int64)&v12, (__int64)&v17);
            LODWORD(v11) = -*(_DWORD *)(v2 + 2560);
            HIDWORD(v11) = -*(_DWORD *)(v2 + 2564);
            RGNOBJ::bOffset((__int64)v15, (__int64)&v11);
            RGNOBJ::bOffset((__int64)&v12, (__int64)&v11);
            v7 = RGNOBJ::iComplexity((RGNOBJ *)v15);
            v8 = &v12;
            LOBYTE(v9) = 4;
            if ( v7 != 1 )
            {
              v8 = v15;
            }
            if ( (unsigned int)RGNOBJ::bMerge((__int64)&v13, (__int64)&v10, (__int64)v8, v9) )
            {
              RGNOBJ::vSwap((__int64)&v13, (__int64)&v10);
            }
            RGNOBJAPI::bDeleteRGNOBJAPI((__int64)v15);
          }
          v5 = (_QWORD *)v5[1];
          RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v15);
        }
        while ( v5 );
      }
      REGION::vStamp(v10);
      if ( a2 )
      {
        *((_QWORD *)a1 + 131) = v10;
      }
      else
      {
        *((_QWORD *)a1 + 130) = v10;
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v13);
    }
    else
    {
      RGNOBJ::vDeleteRGNOBJ((__int64)&v10);
    }
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v14);
  }
  if ( !a2 )
  {
    vSpComputeUnlockedRegion(a1);
  }
}
