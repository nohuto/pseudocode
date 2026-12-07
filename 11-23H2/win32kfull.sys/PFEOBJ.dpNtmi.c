/*
 * XREFs of ?dpNtmi@PFEOBJ@@QEAAKXZ
 * Callers:
 *     ?bInit@PFEMEMOBJ@@QEAAHPEAVPFF@@KPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@2HPEAU_UNIVERSAL_FONT_ID@@H@Z
 *     cjCopyFontDataW
 * Callees:
 *     ?HasValidDesignVector@@YA_NPEBU_IFIMETRICS@@@Z
 *     ?IsVariableFont@@YA_NPEAU_IFIMETRICS@@@Z
 */

__int64 __fastcall PFEOBJ::dpNtmi(PFEOBJ *this)
{
  unsigned int v2; // ebx
  struct _IFIMETRICS *v3; // rcx
  char valid; // al
  __int64 v5; // rdx

  v2 = 368;
  v3 = *(struct _IFIMETRICS **)(*(_QWORD *)this + 32LL);
  if ( (v3->flInfo & 0x4000) != 0 || IsVariableFont(v3) )
  {
    valid = HasValidDesignVector(*(const struct _IFIMETRICS **)(*(_QWORD *)this + 32LL));
    v5 = *(_QWORD *)(*(_QWORD *)this + 32LL);
    if ( valid )
    {
      return (unsigned int)(4 * *(_DWORD *)(*(int *)(v5 + 204) + v5 + 4) + 368);
    }
    else
    {
      DbgPrint("Test it %d %Iu \n", *(_DWORD *)(v5 + 4), 16);
    }
  }
  return v2;
}
