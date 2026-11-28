/*
 * XREFs of ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x1805AE8F8
 * Callers:
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x1805AE790 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CheckSingletonCondition@XmlToPropsEngine@@IEAAJAEAPEBUXMLPROP_ITEM@@@Z @ 0x1805AD850 (-_CheckSingletonCondition@XmlToPropsEngine@@IEAAJAEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_FindMappedElementItem@XmlToPropsEngine@@IEAAPEBUXMLPROP_ITEM@@PEBG@Z @ 0x1805ADFB8 (-_FindMappedElementItem@XmlToPropsEngine@@IEAAPEBUXMLPROP_ITEM@@PEBG@Z.c)
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x1805AE790 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 *     ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1805AEE30 (-_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_SaveValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGG@Z @ 0x1805AF0A0 (-_SaveValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGG@Z.c)
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z @ 0x1805AF7C8 (-_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z.c)
 */

__int64 __fastcall XmlToPropsEngine::_ProcessElementChildren(
        XmlToPropsEngine *this,
        const struct XMLPROP_ITEM *a2,
        struct COpenMetadataProp *a3)
{
  const struct XMLPROP_ITEM *v6; // rbx
  int i; // eax
  int v8; // eax
  int v9; // esi
  __int64 v10; // r14
  const unsigned __int16 *v11; // rbx
  struct XMLPROP_ITEM *MappedElementItem; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *v14; // [rsp+28h] [rbp-28h] BYREF
  XmlNodeType v15; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+34h] [rbp-1Ch] BYREF
  int v17; // [rsp+38h] [rbp-18h] BYREF

  v15 = XmlNodeType_None;
  v6 = a2;
  for ( i = (*(__int64 (__fastcall **)(_QWORD, XmlNodeType *))(**((_QWORD **)this + 1) + 48LL))(
              *((_QWORD *)this + 1),
              &v15);
        ;
        i = (*(__int64 (__fastcall **)(_QWORD, XmlNodeType *))(**((_QWORD **)this + 1) + 48LL))(
              *((_QWORD *)this + 1),
              &v15) )
  {
    v9 = i;
    if ( i )
      break;
    if ( v15 == XmlNodeType_Element )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **, _QWORD))(**((_QWORD **)this + 1) + 112LL))(
             *((_QWORD *)this + 1),
             &v14,
             0LL);
      if ( v9 >= 0 )
      {
        MappedElementItem = XmlToPropsEngine::_FindMappedElementItem(this, v14);
        v9 = XmlToPropsEngine::_CheckSingletonCondition(this, &MappedElementItem);
        if ( v9 >= 0 )
        {
          if ( MappedElementItem || *(_QWORD *)(*(_QWORD *)this + 16LL) )
          {
            v8 = XmlToPropsEngine::_ProcessElement(this, MappedElementItem, 0);
            goto LABEL_30;
          }
          if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 160LL))(*((_QWORD *)this + 1)) )
          {
            if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 1) + 192LL))(*((_QWORD *)this + 1), &v16) >= 0 )
            {
              while ( !(*(unsigned int (__fastcall **)(_QWORD, XmlNodeType *))(**((_QWORD **)this + 1) + 48LL))(
                         *((_QWORD *)this + 1),
                         &v15)
                   && (v15 != XmlNodeType_EndElement
                    || (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 1) + 192LL))(
                         *((_QWORD *)this + 1),
                         &v17) < 0
                    || v17 != v16 + 1) )
                ;
            }
            continue;
          }
        }
      }
    }
    else
    {
      if ( v15 != XmlNodeType_Text && v15 != XmlNodeType_CDATA )
      {
        if ( (unsigned int)(v15 - 7) > 1 )
          goto LABEL_31;
LABEL_6:
        v8 = XmlToPropsEngine::_StoreUnmappedEntity(this, v15);
LABEL_30:
        v9 = v8;
        goto LABEL_31;
      }
      if ( !v6 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)this + 16LL) )
          goto LABEL_31;
        goto LABEL_6;
      }
      if ( a3 && *(_QWORD *)a3 )
      {
        v9 = XmlToPropsEngine::_SaveValueIntoPropStore(this, a2, *(const unsigned __int16 **)a3, *((_WORD *)a3 + 4));
        if ( v9 >= 0 )
        {
          v10 = *(_QWORD *)(*(_QWORD *)this + 16LL);
          if ( v10 )
          {
            v11 = *(const unsigned __int16 **)a3;
            CoTaskMemFree(*(LPVOID *)(v10 + 40));
            *(_QWORD *)(v10 + 40) = v11;
            *(_QWORD *)a3 = 0LL;
          }
        }
      }
      else
      {
        v9 = XmlToPropsEngine::_SaveStringValueIntoPropStore(this, a2);
      }
      v6 = 0LL;
    }
LABEL_31:
    if ( v15 == XmlNodeType_EndElement )
      return (unsigned int)v9;
  }
  return (unsigned int)v9;
}
