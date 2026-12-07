/*
 * XREFs of ?MulEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ?MulDisableSurface@@YAXPEAUDHPDEV__@@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     __security_check_cookie
 *     EngCreateClip
 *     EngCreateDeviceSurface
 *     EngLockSurface
 *     EngModifySurface
 */

HSURF __fastcall MulEnableSurface(struct DHPDEV__ *a1)
{
  ULONG v2; // r8d
  HSURF DeviceSurface; // rax
  HSURF v4; // rdi
  FLONG v5; // r8d
  HDEV v6; // rdx
  SURFOBJ *v7; // rax
  CLIPOBJ *Clip; // rax
  CLIPOBJ *v9; // rsi
  _QWORD *v10; // rdx
  __int64 v11; // rax
  SIZEL sizl; // [rsp+40h] [rbp-88h]
  _BYTE v14[96]; // [rsp+50h] [rbp-78h] BYREF

  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v14);
  v2 = *((_DWORD *)a1 + 16);
  sizl.cx = *((_DWORD *)a1 + 20) - *((_DWORD *)a1 + 18);
  sizl.cy = *((_DWORD *)a1 + 21) - *((_DWORD *)a1 + 19);
  *((_DWORD *)a1 + 17) = 230891;
  DeviceSurface = EngCreateDeviceSurface((DHSURF)a1, sizl, v2);
  v4 = DeviceSurface;
  if ( DeviceSurface
    && (v5 = *((_DWORD *)a1 + 17),
        v6 = (HDEV)*((_QWORD *)a1 + 4),
        *((_QWORD *)a1 + 3) = DeviceSurface,
        EngModifySurface(DeviceSurface, v6, v5, 3u, (DHSURF)a1, 0LL, 0, 0LL))
    && (v7 = EngLockSurface(v4), (*((_QWORD *)a1 + 6) = v7) != 0LL)
    && (Clip = EngCreateClip(), (v9 = Clip) != 0LL) )
  {
    Clip->rclBounds = *(RECTL *)(a1 + 18);
    RGNOBJ::vSet((RGNOBJ *)&Clip[2].rclBounds.top, &Clip->rclBounds);
    v10 = *(_QWORD **)a1;
    *((_QWORD *)a1 + 7) = v9;
    while ( v10 )
    {
      v11 = v10[6];
      if ( (*(_DWORD *)(v11 + 1792) & 0x8000000) != 0 )
      {
        *(_QWORD *)(*(_QWORD *)(v11 + 2528) + 144LL) = v4;
      }
      v10 = (_QWORD *)*v10;
    }
  }
  else
  {
    MulDisableSurface(a1);
    v4 = 0LL;
  }
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v14);
  return v4;
}
