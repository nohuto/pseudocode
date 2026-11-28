/*
 * XREFs of ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800D7E00
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x1800D73E0 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x1800B00E8 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??0CPropertyInformation@CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x1800D8A60 (--0CPropertyInformation@CEventInformation@TdhTools@Performance@@QEAA@XZ.c)
 *     ?GetEventResource@PublisherManifestResource@@QEBAKPEBUEventResource@@AEAUEventResourceData@@@Z @ 0x1800D8A88 (-GetEventResource@PublisherManifestResource@@QEBAKPEBUEventResource@@AEAUEventResourceData@@@Z.c)
 *     ?GetEventAttribsResource@PublisherManifestResource@@QEBAKPEBUEventAttribsResource@@AEAUEventAttribsResourceData@@@Z @ 0x1800D95CC (-GetEventAttribsResource@PublisherManifestResource@@QEBAKPEBUEventAttribsResource@@AEAUEventAttr.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     memcpy_s_2 @ 0x18017A25C (memcpy_s_2.c)
 *     ??_U@YAPEAX_K@Z @ 0x18017D650 (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
unsigned int __fastcall Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
        PublisherManifestResource **this,
        struct Performance::TdhTools::CEventInformation *a2,
        const struct _EVENT_DESCRIPTOR *a3,
        int a4)
{
  PublisherManifestResource *v5; // rax
  Performance::TdhTools::CEventInformation::CPropertyInformation *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r13
  unsigned int v9; // r14d
  __int64 v10; // r15
  unsigned __int8 *v11; // rsi
  int v12; // edi
  int v13; // edi
  PublisherManifestResource **v14; // rsi
  unsigned int result; // eax
  _QWORD *v16; // rax
  struct Performance::TdhTools::CEventInformation *v17; // r15
  __int64 v18; // rdi
  __int64 v19; // rax
  unsigned int v20; // r11d
  unsigned int v21; // r8d
  const struct EventAttribsResource *v22; // r10
  __int64 v23; // r9
  _DWORD *v24; // r8
  unsigned __int64 v25; // r13
  PublisherManifestResource *v26; // r10
  unsigned int v27; // r12d
  unsigned int v28; // r9d
  unsigned int v29; // edx
  unsigned int v30; // eax
  PublisherManifestResource *v31; // r9
  __int64 v32; // r8
  unsigned int v33; // edx
  __int64 v34; // rax
  unsigned int *v35; // rdx
  unsigned int *v36; // rdx
  PublisherManifestResource *v37; // r9
  __int64 v38; // r8
  unsigned int v39; // edx
  __int64 v40; // rax
  unsigned int *v41; // rdx
  unsigned int *v42; // rdx
  PublisherManifestResource *v43; // r9
  __int64 v44; // r8
  unsigned int v45; // edx
  __int64 v46; // rax
  unsigned int *v47; // rdx
  unsigned int *v48; // rdx
  PublisherManifestResource *v49; // r9
  __int64 v50; // r8
  unsigned int v51; // edx
  __int64 v52; // rax
  unsigned int *v53; // rdx
  unsigned int *v54; // rdx
  __int64 v56; // rdi
  Performance::TdhTools::CEventInformation::CPropertyInformation *i; // rsi
  unsigned int j; // r12d
  unsigned __int64 v59; // rdi
  PublisherManifestResource *v60; // r10
  __int64 v61; // r9
  unsigned int v62; // edx
  __int64 v63; // rax
  unsigned int *v64; // rdx
  unsigned int *v65; // rdx
  int v66; // edx
  __int16 v67; // ax
  __int16 v68; // cx
  unsigned int v69; // eax
  unsigned int v70; // eax
  unsigned int v71; // eax
  unsigned int v72; // eax
  unsigned int v73; // eax
  bool v74; // zf
  unsigned int v75; // eax
  unsigned int v76; // eax
  unsigned __int16 v77; // ax
  __int64 v78; // r14
  Performance::TdhTools::CEventInformation::CPropertyInformation *v79; // r15
  int v80; // [rsp+20h] [rbp-A8h]
  unsigned int v81; // [rsp+20h] [rbp-A8h]
  _QWORD Destination[2]; // [rsp+28h] [rbp-A0h] BYREF
  void *v83; // [rsp+38h] [rbp-90h] BYREF
  char v84[24]; // [rsp+40h] [rbp-88h] BYREF
  _DWORD *v85; // [rsp+58h] [rbp-70h]
  __int64 v86; // [rsp+60h] [rbp-68h]
  __int64 v87; // [rsp+68h] [rbp-60h]
  __int64 v88; // [rsp+70h] [rbp-58h]
  __int64 v89; // [rsp+88h] [rbp-40h]

  try
  {
    v5 = *this;
    if ( !*this )
      return -2147418113;
    v6 = 0LL;
    v83 = 0LL;
    v7 = *((_QWORD *)v5 + 4);
    if ( !v7 )
      goto LABEL_83;
    v8 = v7 + 16;
    v9 = *(_DWORD *)(v7 + 8);
    while ( 1 )
    {
      if ( !v9 )
        goto LABEL_83;
      v10 = v9 >> 1;
      v11 = (unsigned __int8 *)(v8 + 48 * v10);
      v12 = a3->Id - *(unsigned __int16 *)v11;
      if ( !v12 )
      {
        v12 = a3->Version - v11[2];
        if ( !v12 )
        {
          memcpy_s_2(Destination, 8uLL, &a3->Keyword, 8uLL);
          v13 = HIDWORD(Destination[0]) & 0x800000;
          v80 = HIDWORD(Destination[0]) & 0x800000;
          memcpy_s_2(Destination, 8uLL, v11 + 8, 8uLL);
          v12 = v13 - (HIDWORD(Destination[0]) & 0x800000);
          if ( !v12 )
          {
            if ( v80 )
              v12 = a3->Opcode - v11[5];
            else
              v12 = 0;
          }
        }
      }
      if ( !v12 )
        break;
      if ( v12 >= 0 )
      {
        v8 += 48LL * (unsigned int)(v10 + 1);
        v9 += -1 - v10;
      }
      else
      {
        v9 >>= 1;
      }
    }
    if ( v11 )
    {
      v14 = this;
      result = PublisherManifestResource::GetEventResource(
                 *this,
                 (const struct EventResource *)(v8 + 48 * v10),
                 (struct EventResourceData *)v84);
      if ( result )
        return result;
      v16 = this + 1;
      if ( (unsigned __int64)this[4] >= 8 )
        v16 = (_QWORD *)*v16;
      v17 = a2;
      *(_QWORD *)a2 = v16;
      v18 = 0LL;
      LOBYTE(v81) = 17;
      BYTE1(v81) = a3->Version;
      HIWORD(v81) = a3->Id;
      v19 = *((_QWORD *)*this + 12);
      if ( v19 )
      {
        v20 = *(_DWORD *)(v19 + 8);
        v21 = v20;
        v22 = (const struct EventAttribsResource *)(v19 + 12);
        while ( v21 )
        {
          v23 = v21 >> 1;
          if ( *((_DWORD *)v22 + 2 * v23) >= v81 )
          {
            v21 >>= 1;
          }
          else
          {
            v22 = (const struct EventAttribsResource *)((char *)v22 + 8 * (unsigned int)(v23 + 1));
            v21 += -1 - v23;
          }
        }
        if ( v20 != (unsigned int)(((__int64)v22 - v19 - 12) >> 3)
          && *(_DWORD *)v22 == v81
          && !PublisherManifestResource::GetEventAttribsResource(
                *this,
                v22,
                (struct EventAttribsResourceData *)Destination) )
        {
          v18 = Destination[1];
        }
        v14 = this;
      }
      *((_QWORD *)a2 + 1) = v18;
      if ( v88 )
      {
        v31 = *v14;
        v32 = *(unsigned int *)(v88 + 24);
        if ( (_DWORD)v32 )
        {
          v33 = *((_DWORD *)v31 + 36) - *((_DWORD *)v31 + 32);
          if ( (unsigned int)v32 < v33 )
            return 13;
          if ( (int)v32 + 4 < (unsigned int)v32 )
            return 13;
          if ( (int)v32 + 4 > v33 + *(_DWORD *)(*((_QWORD *)v31 + 18) + 4LL) )
            return 13;
          v34 = *((_QWORD *)v31 + 16);
          v35 = (unsigned int *)(v34 + v32);
          if ( *(_DWORD *)(v34 + v32) <= 6u
            || v32 + *(unsigned int *)(v34 + v32) >= *((unsigned int *)v31 + 38)
            || *((_WORD *)v35 + (((unsigned __int64)*v35 - 4) >> 1) + 1) )
          {
            return 13;
          }
          v36 = v35 + 1;
        }
        else
        {
          v36 = 0LL;
        }
        *((_QWORD *)a2 + 2) = v36;
      }
      if ( v86 )
      {
        v49 = *v14;
        v50 = *(unsigned int *)(v86 + 8);
        if ( (_DWORD)v50 )
        {
          v51 = *((_DWORD *)v49 + 36) - *((_DWORD *)v49 + 32);
          if ( (unsigned int)v50 < v51 )
            return 13;
          if ( (int)v50 + 4 < (unsigned int)v50 )
            return 13;
          if ( (int)v50 + 4 > v51 + *(_DWORD *)(*((_QWORD *)v49 + 18) + 4LL) )
            return 13;
          v52 = *((_QWORD *)v49 + 16);
          v53 = (unsigned int *)(v52 + v50);
          if ( *(_DWORD *)(v52 + v50) <= 6u
            || v50 + *(unsigned int *)(v52 + v50) >= *((unsigned int *)v49 + 38)
            || *((_WORD *)v53 + (((unsigned __int64)*v53 - 4) >> 1) + 1) )
          {
            return 13;
          }
          v54 = v53 + 1;
        }
        else
        {
          v54 = 0LL;
        }
        *((_QWORD *)a2 + 3) = v54;
      }
      if ( v87 )
      {
        v43 = *v14;
        v44 = *(unsigned int *)(v87 + 8);
        if ( (_DWORD)v44 )
        {
          v45 = *((_DWORD *)v43 + 36) - *((_DWORD *)v43 + 32);
          if ( (unsigned int)v44 < v45 )
            return 13;
          if ( (int)v44 + 4 < (unsigned int)v44 )
            return 13;
          if ( (int)v44 + 4 > v45 + *(_DWORD *)(*((_QWORD *)v43 + 18) + 4LL) )
            return 13;
          v46 = *((_QWORD *)v43 + 16);
          v47 = (unsigned int *)(v46 + v44);
          if ( *(_DWORD *)(v46 + v44) <= 6u
            || v44 + *(unsigned int *)(v46 + v44) >= *((unsigned int *)v43 + 38)
            || *((_WORD *)v47 + (((unsigned __int64)*v47 - 4) >> 1) + 1) )
          {
            return 13;
          }
          v48 = v47 + 1;
        }
        else
        {
          v48 = 0LL;
        }
        *((_QWORD *)a2 + 4) = v48;
      }
      if ( v89 )
      {
        v37 = *v14;
        v38 = *(unsigned int *)(v89 + 4);
        if ( (_DWORD)v38 )
        {
          v39 = *((_DWORD *)v37 + 36) - *((_DWORD *)v37 + 32);
          if ( (unsigned int)v38 < v39 )
            return 13;
          if ( (int)v38 + 4 < (unsigned int)v38 )
            return 13;
          if ( (int)v38 + 4 > v39 + *(_DWORD *)(*((_QWORD *)v37 + 18) + 4LL) )
            return 13;
          v40 = *((_QWORD *)v37 + 16);
          v41 = (unsigned int *)(v40 + v38);
          if ( *(_DWORD *)(v40 + v38) <= 6u
            || v38 + *(unsigned int *)(v40 + v38) >= *((unsigned int *)v37 + 38)
            || *((_WORD *)v41 + (((unsigned __int64)*v41 - 4) >> 1) + 1) )
          {
            return 13;
          }
          v42 = v41 + 1;
        }
        else
        {
          v42 = 0LL;
        }
        *((_QWORD *)a2 + 5) = v42;
      }
      v24 = v85;
      if ( v85 && (*((_DWORD *)a2 + 17) = v85[5], v25 = (unsigned int)v24[3], (_DWORD)v25) )
      {
        v26 = *v14;
        if ( *v24 == 1347241300 )
        {
          v27 = v24[2];
          if ( v27 <= (unsigned int)v25 )
          {
            v28 = v24[4];
            if ( (unsigned int)v25 <= 0xCCCCCCC )
            {
              v29 = *((_DWORD *)v26 + 36) - *((_DWORD *)v26 + 32);
              if ( v28 >= v29 )
              {
                v30 = v28 + 20 * v25;
                if ( v30 <= v29 + *(_DWORD *)(*((_QWORD *)v26 + 18) + 4LL) && v30 >= v28 )
                {
                  v78 = *((_QWORD *)v26 + 16) + (unsigned int)v24[4];
                  v56 = (unsigned int)v24[3];
                  Destination[0] = v56;
                  v79 = (Performance::TdhTools::CEventInformation::CPropertyInformation *)operator new[](saturated_mul(v25, 0x40uLL));
                  for ( i = v79;
                        v56--;
                        i = (Performance::TdhTools::CEventInformation::CPropertyInformation *)((char *)i + 64) )
                  {
                    Performance::TdhTools::CEventInformation::CPropertyInformation::CPropertyInformation(i);
                  }
                  v6 = v79;
                  v17 = a2;
                  *((_DWORD *)a2 + 12) = v25;
                  *((_DWORD *)a2 + 13) = v27;
                  for ( j = 0; ; ++j )
                  {
                    if ( j >= (unsigned int)v25 )
                      goto LABEL_121;
                    v59 = (unsigned __int64)j << 6;
                    v60 = *this;
                    v61 = *(unsigned int *)(v78 + 20LL * j + 16);
                    if ( (_DWORD)v61 )
                    {
                      v62 = *((_DWORD *)v60 + 36) - *((_DWORD *)v60 + 32);
                      if ( (unsigned int)v61 < v62
                        || (int)v61 + 4 < (unsigned int)v61
                        || (int)v61 + 4 > v62 + *(_DWORD *)(*((_QWORD *)v60 + 18) + 4LL)
                        || (v63 = *((_QWORD *)v60 + 16), v64 = (unsigned int *)(v63 + v61), *(_DWORD *)(v63 + v61) <= 6u)
                        || v61 + *(unsigned int *)(v63 + v61) >= *((unsigned int *)v60 + 38)
                        || *((_WORD *)v64 + (((unsigned __int64)*v64 - 4) >> 1) + 1) )
                      {
                        if ( v6 )
                          operator delete[](v6);
                        return 13;
                      }
                      v65 = v64 + 1;
                    }
                    else
                    {
                      v65 = 0LL;
                    }
                    *(_QWORD *)((char *)v6 + v59) = v65;
                    v66 = 0;
                    if ( (*(_BYTE *)(v78 + 20LL * j) & 1) != 0 )
                    {
                      *(_WORD *)((char *)v6 + v59 + 32) = *(_WORD *)(v78 + 20LL * j + 4);
                      *(_WORD *)((char *)v6 + v59 + 34) = *(_WORD *)(v78 + 20LL * j + 6);
                      v66 = 1;
                    }
                    else
                    {
                      *(_DWORD *)((char *)v6 + v59 + 16) = *(unsigned __int8 *)(v78 + 20LL * j + 4);
                      *(_DWORD *)((char *)v6 + v59 + 20) = *(unsigned __int8 *)(v78 + 20LL * j + 5);
                    }
                    if ( (*(_BYTE *)(v78 + 20LL * j) & 8) != 0 )
                    {
                      v66 |= 0x20u;
                    }
                    else
                    {
                      if ( (*(_BYTE *)(v78 + 20LL * j) & 0x10) == 0 )
                      {
                        v67 = 1;
                        goto LABEL_106;
                      }
                      v66 |= 4u;
                    }
                    v67 = *(_WORD *)(v78 + 20LL * j + 12);
LABEL_106:
                    *(_WORD *)((char *)v6 + v59 + 56) = v67;
                    if ( (*(_BYTE *)(v78 + 20LL * j) & 2) != 0 )
                    {
                      v66 |= 0x10u;
                      goto LABEL_147;
                    }
                    if ( (*(_BYTE *)(v78 + 20LL * j) & 4) != 0 )
                    {
                      v66 |= 2u;
LABEL_147:
                      v68 = *(_WORD *)(v78 + 20LL * j + 14);
                      goto LABEL_116;
                    }
                    if ( (*(_BYTE *)(v78 + 20LL * j) & 1) != 0 )
                    {
                      v68 = 0;
                      goto LABEL_116;
                    }
                    v68 = 0;
                    v69 = *(_DWORD *)((char *)v6 + v59 + 16);
                    if ( v69 > 0x132 )
                    {
                      v76 = v69 - 307;
                      if ( !v76 )
                      {
LABEL_132:
                        v68 = 1;
                        goto LABEL_116;
                      }
                      if ( v76 == 1 )
                        goto LABEL_135;
                    }
                    else
                    {
                      if ( v69 == 306 )
                        goto LABEL_138;
                      if ( v69 > 0xD )
                      {
                        v70 = v69 - 15;
                        if ( !v70 )
                          goto LABEL_156;
                        v71 = v70 - 1;
                        if ( !v71 )
                        {
LABEL_135:
                          if ( !a4 )
                          {
LABEL_115:
                            v68 = 8;
                            goto LABEL_116;
                          }
                          v68 = a4;
                          goto LABEL_116;
                        }
                        v72 = v71 - 1;
                        if ( !v72 )
                          goto LABEL_115;
                        v73 = v72 - 1;
                        if ( !v73 )
                        {
LABEL_156:
                          v68 = 16;
                          goto LABEL_116;
                        }
                        v75 = v73 - 2;
                        v74 = v75 == 0;
                        goto LABEL_127;
                      }
                      if ( v69 == 13 )
                        goto LABEL_153;
                      if ( v69 > 0xA )
                      {
                        v75 = v69 - 11;
                        v74 = v75 == 0;
LABEL_127:
                        if ( v74 )
                          goto LABEL_153;
                        if ( v75 == 1 )
                          goto LABEL_115;
                        goto LABEL_116;
                      }
                      if ( v69 >= 9 )
                        goto LABEL_115;
                      if ( v69 >= 3 )
                      {
                        if ( v69 <= 4 )
                          goto LABEL_132;
                        if ( v69 <= 6 )
                        {
LABEL_138:
                          v68 = 2;
                          goto LABEL_116;
                        }
LABEL_153:
                        v68 = 4;
                      }
                    }
LABEL_116:
                    *(_WORD *)((char *)v6 + v59 + 58) = v68;
                    if ( (*(_BYTE *)(v78 + 20LL * j) & 0x40) != 0 )
                    {
                      if ( (*(_BYTE *)(v78 + 20LL * j) & 1) != 0 )
                        v77 = *(_WORD *)(v78 + 20LL * j + 8);
                      else
                        v77 = *(_WORD *)(v78 + 20LL * j + 6);
                      *(_DWORD *)((char *)v6 + v59 + 60) = *(unsigned __int16 *)(v78 + 20LL * j + 2) | (v77 << 16);
                      v66 |= 0x40u;
                    }
                    *(_DWORD *)((char *)v6 + v59 + 8) = v66;
                  }
                }
              }
            }
          }
        }
        result = 13;
      }
      else
      {
LABEL_121:
        *((_QWORD *)v17 + 7) = v6;
        result = 0;
      }
    }
    else
    {
LABEL_83:
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v83);
      result = -2147023728;
    }
  }
  catch ( std::bad_alloc )
  {
    return -2147024882;
  }
  return result;
}
