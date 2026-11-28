/*
 * XREFs of ?_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ @ 0x18033FCF8
 * Callers:
 *     ?InternalResumeRT@CTaskEnumHKCR@@UEAAJXZ @ 0x18033CA90 (-InternalResumeRT@CTaskEnumHKCR@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_AddProgidForExt@@YAXPEBG@Z @ 0x18033FE2C (-_AddProgidForExt@@YAXPEBG@Z.c)
 *     ?_OpenSystemFileAssociationsKey@@YAPEAUHKEY__@@PEBG@Z @ 0x1803410B8 (-_OpenSystemFileAssociationsKey@@YAPEAUHKEY__@@PEBG@Z.c)
 */

void __fastcall CTaskEnumHKCR::_AddFromHKCR(CTaskEnumHKCR *this)
{
  int v1; // ebx
  DWORD v2; // edi
  DWORD i; // edx
  HKEY v4; // rax
  WCHAR Name[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  v2 = 0;
  for ( i = 0; !RegEnumKeyW(HKEY_CLASSES_ROOT, i, Name, 0x104u); i = v2 )
  {
    if ( v1 )
    {
      if ( Name[0] != 46 )
        return;
    }
    else
    {
      if ( Name[0] != 46 )
        goto LABEL_9;
      v1 = 1;
    }
    v4 = _OpenSystemFileAssociationsKey(Name);
    if ( v4 )
    {
      RegCloseKey(v4);
      _AddProgidForExt(Name);
    }
LABEL_9:
    ++v2;
  }
}
