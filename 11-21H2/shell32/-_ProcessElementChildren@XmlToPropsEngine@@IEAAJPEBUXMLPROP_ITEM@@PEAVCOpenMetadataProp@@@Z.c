/*
 * XREFs of ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x180516450
 * Callers:
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x1805162E8 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x180511D7C (-GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?_FindMappedElementItem@XmlToPropsEngine@@IEAAPEBUXMLPROP_ITEM@@PEBG@Z @ 0x180515B14 (-_FindMappedElementItem@XmlToPropsEngine@@IEAAPEBUXMLPROP_ITEM@@PEBG@Z.c)
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x1805162E8 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 *     ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1805169D0 (-_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_SaveValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGG@Z @ 0x180516C00 (-_SaveValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGG@Z.c)
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z @ 0x180517328 (-_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z.c)
 */

__int64 __fastcall XmlToPropsEngine::_ProcessElementChildren(
        XmlToPropsEngine *this,
        const struct XMLPROP_ITEM *a2,
        struct COpenMetadataProp *a3)
{
  const struct XMLPROP_ITEM *v6; // r14
  int i; // eax
  XmlNodeType v8; // ecx
  int v9; // eax
  int v10; // esi
  __int64 v11; // r14
  const unsigned __int16 *v12; // rbx
  const struct XMLPROP_ITEM *MappedElementItem; // rbx
  int CurrentIndex; // eax
  CXmlIndexMap *v15; // rcx
  unsigned int v17; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *v18; // [rsp+28h] [rbp-28h] BYREF
  XmlNodeType v19; // [rsp+30h] [rbp-20h] BYREF
  int v20; // [rsp+34h] [rbp-1Ch] BYREF
  int v21; // [rsp+38h] [rbp-18h] BYREF

  v19 = XmlNodeType_None;
  v6 = a2;
  for ( i = (*(__int64 (__fastcall **)(_QWORD, XmlNodeType *))(**((_QWORD **)this + 1) + 48LL))(
              *((_QWORD *)this + 1),
              &v19);
        ;
        i = (*(__int64 (__fastcall **)(_QWORD, XmlNodeType *))(**((_QWORD **)this + 1) + 48LL))(
              *((_QWORD *)this + 1),
              &v19) )
  {
    v10 = i;
    if ( i )
      break;
    v8 = v19;
    if ( v19 != XmlNodeType_Element )
    {
      if ( v19 <= XmlNodeType_Attribute )
        goto LABEL_41;
      if ( v19 <= XmlNodeType_CDATA )
      {
        if ( v6 )
        {
          if ( a3 && *(_QWORD *)a3 )
          {
            v10 = XmlToPropsEngine::_SaveValueIntoPropStore(
                    this,
                    a2,
                    *(const unsigned __int16 **)a3,
                    *((_WORD *)a3 + 4));
            if ( v10 >= 0 )
            {
              v11 = *(_QWORD *)(*(_QWORD *)this + 16LL);
              if ( v11 )
              {
                v12 = *(const unsigned __int16 **)a3;
                CoTaskMemFree(*(LPVOID *)(v11 + 40));
                *(_QWORD *)(v11 + 40) = v12;
                *(_QWORD *)a3 = 0LL;
              }
            }
          }
          else
          {
            v10 = XmlToPropsEngine::_SaveStringValueIntoPropStore(this, a2);
          }
          v6 = 0LL;
          goto LABEL_40;
        }
        if ( !*(_QWORD *)(*(_QWORD *)this + 16LL) )
          goto LABEL_41;
      }
      else if ( (unsigned int)(v19 - 7) > 1 )
      {
        goto LABEL_41;
      }
      v9 = XmlToPropsEngine::_StoreUnmappedEntity(this, v19);
      goto LABEL_39;
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **, _QWORD))(**((_QWORD **)this + 1) + 112LL))(
            *((_QWORD *)this + 1),
            &v18,
            0LL);
    if ( v10 >= 0 )
    {
      MappedElementItem = XmlToPropsEngine::_FindMappedElementItem(this, v18);
      CurrentIndex = 0;
      if ( MappedElementItem
        && (*((_DWORD *)MappedElementItem + 2) == 6 && *((_DWORD *)MappedElementItem + 10) == 1
         || *((_DWORD *)MappedElementItem + 2) == 7 && *((_DWORD *)MappedElementItem + 8) == 1) )
      {
        v17 = 0;
        v15 = *(CXmlIndexMap **)(*(_QWORD *)this + 64LL);
        if ( !v15 )
          goto LABEL_38;
        CurrentIndex = CXmlIndexMap::GetCurrentIndex(v15, MappedElementItem, (unsigned __int8 *)&v17);
        v10 = CurrentIndex;
        if ( CurrentIndex >= 0 && v17 != -1 )
        {
          MappedElementItem = 0LL;
LABEL_29:
          if ( !*(_QWORD *)(*(_QWORD *)this + 16LL) )
          {
            if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 160LL))(*((_QWORD *)this + 1)) )
            {
              if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 1) + 192LL))(*((_QWORD *)this + 1), &v20) >= 0 )
              {
                while ( !(*(unsigned int (__fastcall **)(_QWORD, XmlNodeType *))(**((_QWORD **)this + 1) + 48LL))(
                           *((_QWORD *)this + 1),
                           &v19)
                     && (v19 != XmlNodeType_EndElement
                      || (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 1) + 192LL))(
                           *((_QWORD *)this + 1),
                           &v21) < 0
                      || v21 != v20 + 1) )
                  ;
              }
              continue;
            }
            goto LABEL_40;
          }
LABEL_38:
          v9 = XmlToPropsEngine::_ProcessElement(this, MappedElementItem, 0);
LABEL_39:
          v10 = v9;
          goto LABEL_40;
        }
      }
      v10 = CurrentIndex;
      if ( CurrentIndex >= 0 )
      {
        if ( !MappedElementItem )
          goto LABEL_29;
        goto LABEL_38;
      }
    }
LABEL_40:
    v8 = v19;
LABEL_41:
    if ( v8 == XmlNodeType_EndElement )
      return (unsigned int)v10;
  }
  return (unsigned int)v10;
}
