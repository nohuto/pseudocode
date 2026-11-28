/*
 * XREFs of ?Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z @ 0x180130900
 * Callers:
 *     ?OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AEBU_GUID@@PEB_W@Z @ 0x180130788 (-OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AE.c)
 * Callees:
 *     InitTablePointer_EventAttribsTable_ @ 0x18012FEEC (InitTablePointer_EventAttribsTable_.c)
 *     InitTablePointer_NamedQueryTable_ @ 0x18012FF58 (InitTablePointer_NamedQueryTable_.c)
 *     InitTablePointer_FilterTable_ @ 0x18012FFC4 (InitTablePointer_FilterTable_.c)
 *     InitTablePointer_MapTable_ @ 0x180130068 (InitTablePointer_MapTable_.c)
 *     InitTablePointer_TemplateTable_ @ 0x180130890 (InitTablePointer_TemplateTable_.c)
 *     ??$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z @ 0x180130D0C (--$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z.c)
 *     ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x180130D40 (-Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z.c)
 *     InitTablePointer_ChannelTable_ @ 0x180131530 (InitTablePointer_ChannelTable_.c)
 *     InitTablePointer_EventFlagsTable_ @ 0x1801316E0 (InitTablePointer_EventFlagsTable_.c)
 *     InitTablePointer_CounterSetTable_ @ 0x180131750 (InitTablePointer_CounterSetTable_.c)
 */

unsigned int __fastcall PublisherManifestResource::Open(
        PublisherManifestResource *this,
        const wchar_t *a2,
        const struct _GUID *a3)
{
  _QWORD *v3; // rdi
  unsigned int result; // eax
  struct _GUID v7; // xmm0
  __int64 v8; // rax
  int *v9; // rsi
  unsigned int v10; // ebp
  unsigned int v11; // r14d
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  char inited; // al
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  __int64 v24; // rdx
  __int64 v25; // rcx
  _DWORD *v26; // r10
  unsigned int v27; // r8d
  __int64 v28; // r10
  __int64 v29; // rdx
  __int64 v30; // rcx
  _DWORD *v31; // r10
  unsigned int v32; // eax
  __int64 v33; // r10
  __int64 v34; // rdx
  __int64 v35; // rcx
  _DWORD *v36; // r10
  __int64 v37; // r10
  __int64 v38; // rdx
  __int64 v39; // rcx
  _DWORD *v40; // r10
  unsigned int v41; // eax
  __int64 v42; // r10
  __int64 v43; // rdx
  __int64 v44; // rcx
  _DWORD *v45; // r10
  unsigned int v46; // eax
  __int64 v47; // r10
  __int64 v48; // rdx
  __int64 v49; // rcx
  _DWORD *v50; // r10
  unsigned int v51; // r8d
  __int64 v52; // r10
  bool v53; // [rsp+28h] [rbp-20h]

  v3 = (_QWORD *)((char *)this + 128);
  result = ResourceHolder::Open((PublisherManifestResource *)((char *)this + 128), a2, L"#1", L"WEVT_TEMPLATE", a3, v53);
  if ( !result )
  {
    v7 = *a3;
    v8 = *((_QWORD *)this + 17);
    v9 = (int *)(*((_QWORD *)this + 18) + 16LL);
    v10 = 0;
    *((struct _GUID *)this + 7) = v7;
    v11 = *(_DWORD *)(v8 + 8);
    while ( 1 )
    {
      if ( v10 >= *(_DWORD *)(*((_QWORD *)this + 18) + 12LL) )
        return 0;
      v12 = *v9;
      if ( *v9 > 7 )
      {
        v19 = v12 - 8;
        if ( !v19 )
        {
          inited = InitTablePointer_NamedQueryTable_((_QWORD *)this + 9, (__int64)v3, (__int64)v9);
          goto LABEL_13;
        }
        v20 = v19 - 1;
        if ( !v20 )
        {
          inited = InitTablePointer_FilterTable_((_QWORD *)this + 10, (__int64)v3, (__int64)v9);
          goto LABEL_13;
        }
        v21 = v20 - 1;
        if ( !v21 )
        {
          inited = InitTablePointer_CounterSetTable_((char *)this + 88, v3, v9);
          goto LABEL_13;
        }
        v22 = v21 - 1;
        if ( !v22 )
        {
          inited = InitTablePointer_EventFlagsTable_((char *)this + 40, v3, v9);
          goto LABEL_13;
        }
        v23 = v22 - 1;
        if ( !v23 )
        {
          inited = InitTablePointer_EventAttribsTable_((_QWORD *)this + 12, (__int64)v3, (__int64)v9);
          goto LABEL_13;
        }
        if ( v23 != 1 )
          goto LABEL_63;
        if ( *((_QWORD *)this + 13) )
          return 13;
        if ( !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v3, (unsigned int)v9[1], 12LL) )
          return 13;
        v26 = (_DWORD *)(*v3 + (unsigned int)v24);
        if ( *v26 != 1096176208 )
          return 13;
        v27 = v26[2];
        if ( v27 > 0x1FFFFFFE || !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v25, v24, 8 * v27 + 12) )
          return 13;
        *((_QWORD *)this + 13) = v28;
      }
      else
      {
        if ( v12 == 7 )
        {
          inited = InitTablePointer_TemplateTable_((_QWORD *)this + 8, (__int64)v3, (__int64)v9);
          goto LABEL_13;
        }
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
              v15 = v14 - 1;
              if ( v15 )
              {
                v16 = v15 - 1;
                if ( v16 )
                {
                  v17 = v16 - 1;
                  if ( v17 )
                  {
                    if ( v17 == 1 )
                      inited = InitTablePointer_MapTable_((_QWORD *)this + 7, (__int64)v3, (__int64)v9);
                    else
LABEL_63:
                      inited = v11 > 0x10005;
                  }
                  else
                  {
                    inited = InitTablePointer_ChannelTable_((char *)this + 48, v3, v9);
                  }
LABEL_13:
                  if ( !inited )
                    return 13;
                  goto LABEL_14;
                }
                if ( *((_QWORD *)this + 4) )
                  return 13;
                if ( !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v3, (unsigned int)v9[1], 16LL) )
                  return 13;
                v40 = (_DWORD *)(*v3 + (unsigned int)v38);
                if ( *v40 != 1414420037 )
                  return 13;
                v41 = v40[2];
                if ( v41 > 0x5555554
                  || !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v39, v38, 48 * v41 + 16) )
                {
                  return 13;
                }
                *((_QWORD *)this + 4) = v42;
              }
              else
              {
                if ( *((_QWORD *)this + 3) )
                  return 13;
                if ( !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v3, (unsigned int)v9[1], 12LL) )
                  return 13;
                v50 = (_DWORD *)(*v3 + (unsigned int)v48);
                if ( *v50 != 1465468235 )
                  return 13;
                v51 = v50[2];
                if ( v51 > 0xFFFFFFF
                  || !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v49, v48, 16 * v51 + 12) )
                {
                  return 13;
                }
                *((_QWORD *)this + 3) = v52;
              }
            }
            else
            {
              if ( *((_QWORD *)this + 2) )
                return 13;
              if ( !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v3, (unsigned int)v9[1], 12LL) )
                return 13;
              v31 = (_DWORD *)(*v3 + (unsigned int)v29);
              if ( *v31 != 1329811535 )
                return 13;
              v32 = v31[2];
              if ( v32 > 0x15555554
                || !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v30, v29, 12 * (v32 + 1)) )
              {
                return 13;
              }
              *((_QWORD *)this + 2) = v33;
            }
          }
          else
          {
            if ( *((_QWORD *)this + 1) )
              return 13;
            if ( !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v3, (unsigned int)v9[1], 12LL) )
              return 13;
            v36 = (_DWORD *)(*v3 + (unsigned int)v34);
            if ( *v36 != 1263747412
              || v36[2] > 0x9249248u
              || !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(
                                     v35,
                                     v34,
                                     (unsigned int)(28 * v36[2] + 12)) )
            {
              return 13;
            }
            *((_QWORD *)this + 1) = v37;
          }
        }
        else
        {
          if ( *(_QWORD *)this )
            return 13;
          if ( !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v3, (unsigned int)v9[1], 12LL) )
            return 13;
          v45 = (_DWORD *)(*v3 + (unsigned int)v43);
          if ( *v45 != 1280722252 )
            return 13;
          v46 = v45[2];
          if ( v46 > 0x15555554
            || !(unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v44, v43, 12 * (v46 + 1)) )
          {
            return 13;
          }
          *(_QWORD *)this = v47;
        }
      }
LABEL_14:
      ++v10;
      v9 += 2;
    }
  }
  return result;
}
