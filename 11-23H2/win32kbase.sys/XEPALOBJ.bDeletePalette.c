/*
 * XREFs of ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 * Callers:
 *     ?bGarbageCollect@XEPALOBJ2@@QEAAHXZ
 *     ?vUnreferencePdevWorker@@YAXPEAUtagUNREFDATA@@@Z
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     bDeletePalette
 *     GreDeleteObject
 *     NtGdiDeleteObjectApp
 * Callees:
 *     ?FreePaletteMemory@XEPALOBJ@@QEAAXXZ
 *     ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 *     ?vMakeNoXlate@XEPALOBJ@@QEAAXXZ
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     GreGetObjectOwner
 *     HmgRemoveObject
 *     Win32FreePool
 */

__int64 __fastcall XEPALOBJ::bDeletePalette(XEPALOBJ *a1, int a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rsi
  char *v9; // rcx
  _QWORD *v10; // rcx
  _QWORD *v11; // rcx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = SGDGetSessionState();
  v5 = *(_QWORD *)a1;
  v6 = 0;
  v7 = *(_QWORD *)(v4 + 24);
  if ( (*(_QWORD *)a1 == *(_QWORD *)(v7 + 6000) || v5 == *(_QWORD *)(v7 + 6032)) && !*(_DWORD *)(v7 + 3192) )
  {
    return 1LL;
  }
  if ( (*(_DWORD *)(v5 + 24) & 0x100) != 0 )
  {
    if ( *(_DWORD *)(v5 + 56) )
    {
      return 0LL;
    }
    XEPALOBJ::vMakeNoXlate(a1);
  }
  if ( !a2 )
  {
    if ( !HmgRemoveObject(**(struct HOBJ__ ***)a1, 0, 1, 0, 8, 0LL) )
    {
      if ( (unsigned int)GreGetObjectOwner(**(_QWORD **)a1, 8) )
      {
        *(_WORD *)(*(_QWORD *)a1 + 14LL) |= 0x4000u;
      }
      return v6;
    }
    goto LABEL_18;
  }
  if ( a2 == 1 && HmgRemoveObjectImpl(**(struct HOBJ__ ***)a1, 0, 1, 2, 8, 0LL) )
  {
LABEL_18:
    v9 = *(char **)(*(_QWORD *)a1 + 104LL);
    if ( v9 )
    {
      if ( v9 != *(char **)(v7 + 3936) )
      {
        Win32FreePool(v9);
      }
      *(_QWORD *)(*(_QWORD *)a1 + 104LL) = 0LL;
    }
    if ( !*(_DWORD *)(v7 + 3192) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 24LL) & 0x800) != 0 )
      {
        v10 = *(_QWORD **)(*(_QWORD *)a1 + 48LL);
        if ( v10 )
        {
          v12 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
          if ( (unsigned int)GreGetObjectOwner(*v10, 8) != -2147483646 )
          {
            XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v12);
          }
        }
      }
      v11 = *(_QWORD **)(*(_QWORD *)a1 + 120LL);
      if ( *(_QWORD **)a1 != v11 )
      {
        v12 = *(_QWORD *)(*(_QWORD *)a1 + 120LL);
        if ( (unsigned int)GreGetObjectOwner(*v11, 8) != -2147483646 )
        {
          XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v12);
        }
      }
    }
    XEPALOBJ::FreePaletteMemory(a1);
    return 1;
  }
  return v6;
}
