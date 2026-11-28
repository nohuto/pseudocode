/*
 * XREFs of ?_NextProp@CPropertyUI@@AEAAJPEBGPEAKPEAGI@Z @ 0x18043D2F0
 * Callers:
 *     ?ParsePropertyName@CPropertyUI@@UEAAJPEBGPEAU_GUID@@PEAK2@Z @ 0x18043D200 (-ParsePropertyName@CPropertyUI@@UEAAJPEBGPEAU_GUID@@PEAK2@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800723B4 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

int __fastcall CPropertyUI::_NextProp(CPropertyUI *this, const unsigned __int16 *a2, unsigned int *a3, char *a4)
{
  unsigned int v7; // ebp
  WCHAR *v8; // rdi
  PWSTR v9; // rax
  PWSTR v10; // rbx
  int result; // eax
  unsigned int v12; // ebx

  v7 = lstrlenW(a2);
  *(_WORD *)a4 = 0;
  if ( *a3 < v7 )
  {
    v8 = (WCHAR *)&a2[*a3];
    v9 = StrChrW(v8, 0x3Bu);
    v10 = v9;
    if ( !v9 )
    {
      result = StringCchCopyW(a4, 260LL, (char *)v8);
      goto LABEL_11;
    }
    if ( v9 <= v8 )
    {
      result = -2147024809;
    }
    else
    {
      result = StringCchCopyNW((unsigned __int16 *)a4, 0x104uLL, v8, (unsigned int)(v9 - v8));
      if ( v10[1] )
        goto LABEL_8;
    }
    v10 = 0LL;
LABEL_8:
    if ( v10 )
    {
      v12 = v10 - a2 + 1;
LABEL_12:
      *a3 = v12;
      return result;
    }
LABEL_11:
    v12 = v7;
    goto LABEL_12;
  }
  return 1;
}
