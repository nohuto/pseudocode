/*
 * XREFs of ?TrimMarkedForEvictionAllocations@VIDMM_GLOBAL@@QEAAX_K@Z
 * Callers:
 *     ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4_VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 * Callees:
 *     ?TrimMarkedForEvictionAllocations@VIDMM_SEGMENT@@QEAAXPEA_K@Z
 */

void __fastcall VIDMM_GLOBAL::TrimMarkedForEvictionAllocations(VIDMM_GLOBAL *this, unsigned __int64 a2, __int64 a3)
{
  __int64 i; // rbx
  __int64 v5; // rcx
  unsigned __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 926); i = (unsigned int)(i + 1) )
  {
    v5 = *(_QWORD *)(*((_QWORD *)this + 464) + 8 * i);
    if ( (*(_DWORD *)(v5 + 80) & 0x1001) != 0 && *(_QWORD *)(v5 + 176) != v5 + 176 )
    {
      VIDMM_SEGMENT::TrimMarkedForEvictionAllocations((VIDMM_SEGMENT *)v5, &v6, a3);
      if ( !v6 )
      {
        break;
      }
    }
  }
}
