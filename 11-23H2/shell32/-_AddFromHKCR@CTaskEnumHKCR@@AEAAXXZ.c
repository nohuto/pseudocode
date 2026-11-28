/*
 * XREFs of ?_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ @ 0x18033F508
 * Callers:
 *     ?InternalResumeRT@CTaskEnumHKCR@@UEAAJXZ @ 0x18033C2A0 (-InternalResumeRT@CTaskEnumHKCR@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_AddProgidForExt@@YAXPEBG@Z @ 0x18033F63C (-_AddProgidForExt@@YAXPEBG@Z.c)
 *     ?_OpenSystemFileAssociationsKey@@YAPEAUHKEY__@@PEBG@Z @ 0x1803408C8 (-_OpenSystemFileAssociationsKey@@YAPEAUHKEY__@@PEBG@Z.c)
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
