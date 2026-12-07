/*
 * XREFs of ??1DXGAUTOEXPUSHLOCKEXCLUSIVE@@QEAA@XZ
 * Callers:
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAU_DXGK_QUERYSEGMENTOUT4@@KI@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGAUTOEXPUSHLOCKEXCLUSIVE::~DXGAUTOEXPUSHLOCKEXCLUSIVE(DXGAUTOEXPUSHLOCKEXCLUSIVE *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 4);
  if ( v1 == 1 )
  {
    *((_DWORD *)this + 4) = 0;
    ExReleasePushLockSharedEx(*((PULONG_PTR *)this + 1), 0);
  }
  else if ( v1 == 2 )
  {
    *((_DWORD *)this + 4) = 0;
    ExReleasePushLockExclusiveEx(*((PULONG_PTR *)this + 1), 0);
  }
}
