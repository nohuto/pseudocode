/*
 * XREFs of ?_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z @ 0x180003470
 * Callers:
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z @ 0x180002DC4 (-_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z.c)
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18009CB80 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     SHGetAttributesFromDataObject @ 0x1800034F0 (SHGetAttributesFromDataObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefFolderMenu::_AttributesOfItems(CDefFolderMenu *this, DWORD a2)
{
  DWORD v2; // ebx
  IDataObject *v4; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  DWORD pdwAttributes; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  v4 = (IDataObject *)*((_QWORD *)this + 16);
  pdwAttributes = 0;
  if ( v4 && SHGetAttributesFromDataObject(v4, a2, &pdwAttributes, 0LL) != 1
    || (v7 = *((_QWORD *)this + 19), pdwAttributes = a2, v7)
    && (v8 = *((unsigned int *)this + 60), (_DWORD)v8)
    && (*(int (__fastcall **)(__int64, __int64, _QWORD, DWORD *))(*(_QWORD *)v7 + 72LL))(
         v7,
         v8,
         *((_QWORD *)this + 29),
         &pdwAttributes) >= 0 )
  {
    v2 = pdwAttributes;
  }
  return v2 & a2;
}
