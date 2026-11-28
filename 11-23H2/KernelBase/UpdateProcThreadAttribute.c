/*
 * XREFs of UpdateProcThreadAttribute @ 0x18007F540
 * Callers:
 *     WerpLaunchAeDebug @ 0x1801696F8 (WerpLaunchAeDebug.c)
 *     _CreatePseudoConsole @ 0x18016B858 (_CreatePseudoConsole.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOL __stdcall UpdateProcThreadAttribute(
        LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList,
        DWORD dwFlags,
        DWORD_PTR Attribute,
        PVOID lpValue,
        SIZE_T cbSize,
        PVOID lpPreviousValue,
        PSIZE_T lpReturnSize)
{
  char v8; // r10
  ULONG *p_LastAttribute; // rbx
  int v11; // esi
  PPROC_THREAD_ATTRIBUTE ExtendedFlagsAttribute; // r9
  SIZE_T v13; // rdx
  SIZE_T v15; // rax
  bool v16; // cf
  NTSTATUS v17; // ecx
  unsigned int Value; // ecx

  v8 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
    goto LABEL_56;
  p_LastAttribute = &lpAttributeList->LastAttribute;
  v11 = 1 << Attribute;
  if ( (Attribute & 0x40000) == 0 )
  {
    if ( *p_LastAttribute == lpAttributeList->AttributeCount )
    {
      v17 = -1073741823;
      goto LABEL_57;
    }
    if ( (v11 & lpAttributeList->PresentFlags) != 0 )
    {
      v17 = 0x40000000;
      goto LABEL_57;
    }
    if ( lpPreviousValue )
    {
      v17 = -1073741580;
      goto LABEL_57;
    }
    if ( (dwFlags & 1) != 0 )
    {
LABEL_56:
      v17 = -1073741584;
      goto LABEL_57;
    }
  }
  if ( (Attribute & 0x20000) != 0 && lpReturnSize )
  {
    v17 = -1073741579;
    goto LABEL_57;
  }
  ExtendedFlagsAttribute = &lpAttributeList->Attributes[*p_LastAttribute];
  if ( Attribute > 0x60001 )
  {
LABEL_55:
    v17 = -1073741637;
    goto LABEL_57;
  }
  if ( (unsigned int)Attribute > 0x30003 )
  {
    switch ( (_DWORD)Attribute )
    {
      case 0x30005:
LABEL_18:
        v13 = cbSize;
        v15 = cbSize - 4;
        goto LABEL_19;
      case 0x3001B:
LABEL_45:
        v13 = cbSize;
        v15 = cbSize - 8;
        goto LABEL_19;
      case 0x60001:
        v13 = cbSize;
        if ( cbSize == 4 )
        {
          if ( lpAttributeList->ExtendedFlagsAttribute )
          {
            ExtendedFlagsAttribute = lpAttributeList->ExtendedFlagsAttribute;
            v11 = 0;
            Value = ExtendedFlagsAttribute->Value;
          }
          else
          {
            lpAttributeList->ExtendedFlagsAttribute = ExtendedFlagsAttribute;
            Value = 0;
          }
          lpValue = (PVOID)*(unsigned int *)lpValue;
          if ( ((unsigned __int64)lpValue & 0xFFFFFFFFFFFFFFF8uLL) == 0 )
          {
            if ( (v8 & 1) == 0 )
              lpValue = (PVOID)(Value | (unsigned __int64)lpValue);
            if ( lpPreviousValue )
              *(_DWORD *)lpPreviousValue = Value;
            goto LABEL_15;
          }
LABEL_25:
          v17 = -1073741811;
        }
        else
        {
LABEL_41:
          v17 = -1073741820;
        }
LABEL_57:
        BaseSetLastNTError(v17);
        return 0;
    }
    goto LABEL_55;
  }
  if ( (_DWORD)Attribute != 196611 )
  {
    switch ( (int)Attribute )
    {
      case 131072:
      case 131082:
      case 131084:
      case 131088:
      case 131093:
      case 131094:
        goto LABEL_45;
      case 131074:
      case 131085:
        v13 = cbSize;
        if ( !cbSize || (cbSize & 7) != 0 )
          goto LABEL_41;
        goto LABEL_15;
      case 131076:
      case 131097:
        v13 = cbSize;
        v15 = cbSize - 2;
        goto LABEL_19;
      case 131079:
      case 131096:
        v13 = cbSize;
        if ( ((cbSize - 4) & 0xFFFFFFFFFFFFFFF3uLL) == 0 && cbSize != 12 )
          goto LABEL_15;
        goto LABEL_41;
      case 131080:
      case 131092:
        v13 = cbSize;
        if ( !cbSize || (cbSize & 1) != 0 || cbSize >= 0xFFFF )
          goto LABEL_25;
        goto LABEL_15;
      case 131081:
        v13 = cbSize;
        if ( cbSize != 24 || *((_DWORD *)lpValue + 5) )
          goto LABEL_25;
        goto LABEL_15;
      case 131083:
      case 131086:
      case 131087:
      case 131090:
      case 131098:
      case 131100:
        goto LABEL_18;
      case 131089:
        v13 = cbSize;
        v15 = cbSize - 524;
        goto LABEL_19;
      case 131091:
        v13 = cbSize;
        v15 = cbSize - 276;
        goto LABEL_19;
      case 131095:
        v13 = cbSize;
        v15 = cbSize - 56;
        goto LABEL_19;
      case 131101:
        v13 = cbSize;
        v16 = cbSize == 0;
        goto LABEL_20;
      default:
        goto LABEL_55;
    }
  }
  v13 = cbSize;
  v15 = cbSize - 16;
LABEL_19:
  v16 = v15 != 0;
LABEL_20:
  v17 = v16 ? 0xC0000004 : 0;
  if ( v16 )
    goto LABEL_57;
LABEL_15:
  ExtendedFlagsAttribute->Value = (ULONG_PTR)lpValue;
  if ( v11 )
  {
    ExtendedFlagsAttribute->Attribute = Attribute;
    ExtendedFlagsAttribute->Size = v13;
    ++*p_LastAttribute;
    lpAttributeList->PresentFlags |= v11;
  }
  return 1;
}
