/*
 * XREFs of ?_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z
 * Callers:
 *     ?_SetExtPageFromPropBag@CCDBurn@@AEAAXPEAUHWND__@@H@Z
 *     ?GetNextPage@CCDBurn@@UEAAJPEAPEAU_PSP@@@Z
 *     ?GetPreviousPage@CCDBurn@@UEAAJPEAPEAU_PSP@@@Z
 * Callees:
 *     ?_GetExtPage@CCDBurn@@AEAAJHHPEAPEAU_PSP@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurn::_GetExtPageFromPropBag(CCDBurn *this, int a2, struct _PSP **a3)
{
  HRESULT v6; // esi
  struct _PSP *v7; // rax
  HRESULT v8; // eax
  BOOL v9; // ecx
  BOOL v11; // [rsp+20h] [rbp-38h] BYREF
  DWORD value; // [rsp+24h] [rbp-34h] BYREF
  DWORD v13; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = 0;
  if ( PSPropertyBag_ReadDWORD(*((IPropertyBag **)this + 86), L"ExtensionCompletionState", &value) >= 0 )
  {
    if ( (value & 2) != 0 )
    {
      v7 = (struct _PSP *)*((_QWORD *)this + 110);
LABEL_6:
      *a3 = v7;
      goto LABEL_7;
    }
    if ( (value & 1) != 0 )
    {
      v7 = (struct _PSP *)*((_QWORD *)this + 102);
      goto LABEL_6;
    }
  }
LABEL_7:
  if ( !*a3 )
  {
    v6 = PSPropertyBag_ReadDWORD(*((IPropertyBag **)this + 86), L"CurrentExt", &v13);
    if ( v6 >= 0 )
    {
      if ( (signed int)v13 <= **((_DWORD **)this + 99) )
      {
        if ( v13 )
        {
          return (unsigned int)CCDBurn::_GetExtPage((HDPA *)this, v13, a2, a3);
        }
        else
        {
          v8 = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 86), L"Erase", &v11);
          v9 = v11;
          if ( v8 < 0 )
          {
            v9 = 0;
          }
          *a3 = *(struct _PSP **)((char *)this + (v9 ? 0x20 : 0) + 808);
        }
      }
      else
      {
        *a3 = (struct _PSP *)*((_QWORD *)this + 102);
      }
    }
  }
  return (unsigned int)v6;
}
