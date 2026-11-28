/*
 * XREFs of ?GetMonitorConfig@TabletModeHelpers@@YAJPEAHPEA_N@Z @ 0x1805A528C
 * Callers:
 *     ?IsTouchImprovementEnabled@TabletModeHelpers@@YA_NW4TouchImprovementSettings@1@@Z @ 0x1805A5444 (-IsTouchImprovementEnabled@TabletModeHelpers@@YA_NW4TouchImprovementSettings@1@@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18003384C (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall TabletModeHelpers::GetMonitorConfig(TabletModeHelpers *this, int *a2, bool *a3)
{
  int v3; // esi
  DISPLAYCONFIG_PATH_INFO *v6; // rbx
  DISPLAYCONFIG_MODE_INFO *v7; // rdi
  DISPLAYCONFIG_PATH_INFO *v8; // rcx
  DISPLAYCONFIG_MODE_INFO *v9; // rcx
  LONG DisplayConfigBufferSizes; // eax
  void *v11; // rcx
  int v12; // r14d
  UINT32 v13; // r8d
  int v14; // eax
  LONG v15; // eax
  UINT32 numPathArrayElements; // [rsp+30h] [rbp-20h] BYREF
  UINT32 numModeInfoArrayElements; // [rsp+34h] [rbp-1Ch] BYREF
  DISPLAYCONFIG_PATH_INFO *pathArray; // [rsp+38h] [rbp-18h] BYREF
  DISPLAYCONFIG_MODE_INFO *modeInfoArray; // [rsp+40h] [rbp-10h] BYREF

  v3 = 0;
  *(_DWORD *)this = 0;
  *(_BYTE *)a2 = 0;
  v6 = 0LL;
  v7 = 0LL;
  while ( 1 )
  {
    if ( v6 )
    {
      v8 = v6;
      v6 = 0LL;
      CTContainer_PolicyLocalMem::DestroyMem(v8);
    }
    if ( v7 )
    {
      v9 = v7;
      v7 = 0LL;
      CTContainer_PolicyLocalMem::DestroyMem(v9);
    }
    DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(2u, &numPathArrayElements, &numModeInfoArrayElements);
    v12 = DisplayConfigBufferSizes;
    if ( DisplayConfigBufferSizes > 0 )
      v12 = (unsigned __int16)DisplayConfigBufferSizes | 0x80070000;
    if ( v12 < 0 )
      goto LABEL_17;
    v13 = numPathArrayElements;
    if ( !numPathArrayElements )
      goto LABEL_19;
    v6 = 0LL;
    pathArray = 0LL;
    if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
      break;
    v12 = CTLocalAllocPolicy::Alloc(v11, 64, 72LL * numPathArrayElements, (void **)&pathArray);
    if ( v12 < 0 )
    {
      v6 = pathArray;
    }
    else
    {
      v7 = 0LL;
      modeInfoArray = 0LL;
      if ( !is_mul_ok(numModeInfoArrayElements, 0x40uLL) )
      {
        v6 = pathArray;
        v12 = -2147024362;
LABEL_18:
        v13 = numPathArrayElements;
        goto LABEL_19;
      }
      v14 = CTLocalAllocPolicy::Alloc(
              (void *)numModeInfoArrayElements,
              64,
              (unsigned __int64)numModeInfoArrayElements << 6,
              (void **)&modeInfoArray);
      v7 = modeInfoArray;
      v12 = v14;
      v6 = pathArray;
      if ( v14 >= 0 )
      {
        v15 = QueryDisplayConfig(2u, &numPathArrayElements, pathArray, &numModeInfoArrayElements, modeInfoArray, 0LL);
        v12 = v15;
        if ( v15 > 0 )
          v12 = (unsigned __int16)v15 | 0x80070000;
      }
    }
LABEL_17:
    if ( v12 != -2147024774 )
      goto LABEL_18;
  }
  v12 = -2147024362;
LABEL_19:
  if ( v12 >= 0 )
  {
    *(_DWORD *)this = v13;
    if ( v13 )
    {
      while ( v6[v3].targetInfo.outputTechnology != 0x80000000 )
      {
        if ( ++v3 >= v13 )
          goto LABEL_27;
      }
      *(_BYTE *)a2 = 1;
    }
  }
LABEL_27:
  CTContainer_PolicyLocalMem::DestroyMem(v7);
  CTContainer_PolicyLocalMem::DestroyMem(v6);
  return (unsigned int)v12;
}
