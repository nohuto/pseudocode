/*
 * XREFs of ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800A3780
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x1800A2E00 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     ??0CPropertyInformation@CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x1800A45E0 (--0CPropertyInformation@CEventInformation@TdhTools@Performance@@QEAA@XZ.c)
 *     ?GetEventAttribsResource@PublisherManifestResource@@QEBAKPEBUEventAttribsResource@@AEAUEventAttribsResourceData@@@Z @ 0x180160CF8 (-GetEventAttribsResource@PublisherManifestResource@@QEBAKPEBUEventAttribsResource@@AEAUEventAttr.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x1801693FC (--_V@YAXPEAX@Z.c)
 *     memcpy_s_3 @ 0x180169A6C (memcpy_s_3.c)
 *     ??_U@YAPEAX_K@Z @ 0x18016B924 (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
        Microsoft::Diagnostics::EventMetadata::CProvider *this,
        struct Performance::TdhTools::CEventInformation *a2,
        const struct _EVENT_DESCRIPTOR *a3,
        int a4)
{
  const struct _EVENT_DESCRIPTOR *v4; // r12
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // r15
  unsigned int v9; // r14d
  __int64 v10; // rsi
  unsigned __int8 *v11; // rdi
  int v12; // ebx
  int v13; // ebx
  int v14; // r12d
  bool v15; // zf
  __int64 v16; // rbx
  _DWORD *v17; // rbx
  unsigned int *v18; // rdx
  unsigned int v19; // edx
  unsigned int v20; // r8d
  _DWORD *v21; // r8
  unsigned int v22; // edx
  unsigned int v23; // r9d
  __int64 result; // rax
  __int64 v25; // r13
  __int64 v26; // rsi
  __int64 v27; // r15
  __int64 v28; // r14
  _DWORD *v29; // rdi
  Microsoft::Diagnostics::EventMetadata::CProvider *v30; // r10
  _QWORD *v31; // rax
  PublisherManifestResource *v32; // r9
  UCHAR Version; // al
  USHORT Id; // cx
  __int64 v35; // rbx
  __int64 v36; // rax
  struct Performance::TdhTools::CEventInformation *v37; // rax
  struct Performance::TdhTools::CEventInformation *v38; // rbx
  unsigned __int64 v39; // r8
  PublisherManifestResource *v40; // r10
  unsigned int v41; // r15d
  unsigned int v42; // r9d
  unsigned int v43; // edx
  unsigned int v44; // eax
  unsigned int v45; // edx
  unsigned int v46; // r9d
  unsigned int v47; // edx
  unsigned int v48; // ecx
  int v49; // esi
  unsigned int v50; // edx
  unsigned int v51; // r8d
  PublisherManifestResource *v52; // r9
  __int64 v53; // r8
  unsigned int v54; // edx
  __int64 v55; // rax
  unsigned int *v56; // rdx
  PublisherManifestResource *v57; // r9
  __int64 v58; // r8
  unsigned int v59; // edx
  __int64 v60; // rax
  unsigned int *v61; // rdx
  __int64 v62; // r8
  PublisherManifestResource *v63; // r9
  __int64 v64; // r8
  unsigned int v65; // edx
  __int64 v66; // rax
  unsigned int *v67; // rdx
  PublisherManifestResource *v68; // r9
  __int64 v69; // r8
  unsigned int v70; // edx
  __int64 v71; // rax
  unsigned int *v72; // rdx
  unsigned int v73; // r11d
  unsigned int v74; // r8d
  const struct EventAttribsResource *v75; // r10
  __int64 v76; // r9
  unsigned int EventAttribsResource; // eax
  Performance::TdhTools::CEventInformation::CPropertyInformation *v78; // rsi
  __int64 v79; // rbx
  __int64 v80; // r14
  Performance::TdhTools::CEventInformation::CPropertyInformation *v81; // rdi
  unsigned int v82; // r12d
  struct Performance::TdhTools::CEventInformation *v84; // rbx
  unsigned int v85; // edi
  Microsoft::Diagnostics::EventMetadata::CProvider *v86; // r13
  char *v87; // rbx
  _DWORD *v88; // r10
  __int64 v89; // r9
  unsigned int v90; // edx
  __int64 v91; // rax
  unsigned int *v92; // rdx
  __int64 v93; // r9
  unsigned int *v94; // rdx
  int v95; // r9d
  __int16 v96; // ax
  __int16 v97; // cx
  unsigned int v98; // eax
  unsigned int v99; // eax
  unsigned int v100; // eax
  __int16 v101; // dx
  unsigned __int16 v102; // ax
  unsigned int v103; // eax
  unsigned int v104; // eax
  unsigned int v105; // eax
  unsigned int v106; // eax
  unsigned int v107; // eax
  unsigned int v108; // eax
  unsigned int v109; // eax
  unsigned int v110; // eax
  unsigned int v111; // eax
  unsigned int v112; // eax
  unsigned int v113; // eax
  unsigned int v114; // eax
  Performance::TdhTools::CEventInformation::CPropertyInformation *Destination; // [rsp+20h] [rbp-D8h] BYREF
  Microsoft::Diagnostics::EventMetadata::CProvider *v116; // [rsp+28h] [rbp-D0h]
  struct Performance::TdhTools::CEventInformation *v117; // [rsp+30h] [rbp-C8h]
  _QWORD v118[2]; // [rsp+38h] [rbp-C0h] BYREF
  int v119; // [rsp+48h] [rbp-B0h]
  void *v120; // [rsp+50h] [rbp-A8h]
  char v121[20]; // [rsp+60h] [rbp-98h] BYREF
  unsigned int v122; // [rsp+74h] [rbp-84h]
  _DWORD *v123; // [rsp+78h] [rbp-80h]
  __int64 v124; // [rsp+80h] [rbp-78h]
  __int64 v125; // [rsp+88h] [rbp-70h]
  __int64 v126; // [rsp+90h] [rbp-68h]
  __int64 v127; // [rsp+A8h] [rbp-50h]

  try
  {
    v119 = a4;
    v4 = a3;
    v118[0] = a3;
    v117 = a2;
    v116 = this;
    v6 = *(_QWORD *)this;
    if ( !*(_QWORD *)this )
      return 2147549183LL;
    v120 = 0LL;
    v7 = *(_QWORD *)(v6 + 32);
    if ( !v7 )
      return 2147943568LL;
    v8 = v7 + 16;
    v9 = *(_DWORD *)(v7 + 8);
    while ( 1 )
    {
      if ( !v9 )
        return 2147943568LL;
      v10 = v9 >> 1;
      v11 = (unsigned __int8 *)(v8 + 48 * v10);
      v12 = v4->Id - *(unsigned __int16 *)v11;
      if ( !v12 )
      {
        v12 = v4->Version - v11[2];
        if ( !v12 )
        {
          memcpy_s_3(&Destination, 8uLL, &v4->Keyword, 8uLL);
          v13 = HIDWORD(Destination) & 0x800000;
          v14 = HIDWORD(Destination) & 0x800000;
          memcpy_s_3(&Destination, 8uLL, v11 + 8, 8uLL);
          v12 = v13 - (HIDWORD(Destination) & 0x800000);
          if ( v12 )
          {
            v4 = (const struct _EVENT_DESCRIPTOR *)v118[0];
          }
          else
          {
            v15 = v14 == 0;
            v4 = (const struct _EVENT_DESCRIPTOR *)v118[0];
            if ( v15 )
              v12 = 0;
            else
              v12 = *(unsigned __int8 *)(v118[0] + 5LL) - v11[5];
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
    if ( !v11 )
      return 2147943568LL;
    v16 = *(_QWORD *)this;
    memcpy_s_3(v121, 0x30uLL, (const void *const)(v8 + 48 * v10), 0x30uLL);
    v17 = (_DWORD *)(v16 + 128);
    v18 = 0LL;
    if ( v122 )
    {
      v19 = v17[4] - *v17;
      v20 = v19 + *(_DWORD *)(*((_QWORD *)v17 + 2) + 4LL);
      if ( v122 < v19 )
        goto LABEL_22;
      v18 = 0LL;
      if ( v122 + 40 > v20 || v122 + 40 < v122 )
        goto LABEL_23;
    }
    v21 = v17 + 4;
    if ( (_DWORD)v123 )
    {
      v22 = *v21 - *v17;
      v23 = v22 + *(_DWORD *)(*(_QWORD *)v21 + 4LL);
      if ( (unsigned int)v123 < v22 )
        goto LABEL_22;
      v18 = 0LL;
      if ( (int)v123 + 12 > v23 || (int)v123 + 12 < (unsigned int)v123 )
        goto LABEL_23;
    }
    if ( HIDWORD(v123) )
    {
      v45 = *v21 - *v17;
      v46 = v45 + *(_DWORD *)(*(_QWORD *)v21 + 4LL);
      if ( HIDWORD(v123) < v45 )
        goto LABEL_22;
      v18 = 0LL;
      if ( HIDWORD(v123) + 12 > v46 || (unsigned int)(HIDWORD(v123) + 12) < HIDWORD(v123) )
        goto LABEL_23;
    }
    if ( (_DWORD)v124 )
    {
      v47 = *v21 - *v17;
      v48 = v47 + *(_DWORD *)(*(_QWORD *)v21 + 4LL);
      if ( (unsigned int)v124 < v47 )
        goto LABEL_22;
      v18 = 0LL;
      if ( (int)v124 + 28 > v48 || (int)v124 + 28 < (unsigned int)v124 )
        goto LABEL_23;
    }
    if ( !HIDWORD(v124) )
    {
LABEL_56:
      if ( v122 )
        v29 = (_DWORD *)(*(_QWORD *)v17 + v122);
      else
        v29 = 0LL;
      if ( (_DWORD)v123 )
        v28 = *(_QWORD *)v17 + (unsigned int)v123;
      else
        v28 = 0LL;
      if ( HIDWORD(v123) )
        v27 = *(_QWORD *)v17 + HIDWORD(v123);
      else
        v27 = 0LL;
      if ( (_DWORD)v124 )
        v26 = *(_QWORD *)v17 + (unsigned int)v124;
      else
        v26 = 0LL;
      if ( HIDWORD(v125) )
        v25 = *(_QWORD *)v17 + HIDWORD(v125);
      else
        v25 = 0LL;
      result = 0LL;
LABEL_24:
      if ( (_DWORD)result )
        return result;
      v30 = v116;
      v31 = (_QWORD *)((char *)v116 + 8);
      if ( *((_QWORD *)v116 + 4) >= 8uLL )
        v31 = (_QWORD *)*v31;
      *(_QWORD *)v117 = v31;
      v32 = *(PublisherManifestResource **)v30;
      v118[0] = v32;
      Version = v4->Version;
      Id = v4->Id;
      v35 = 0LL;
      LOBYTE(Destination) = 17;
      BYTE1(Destination) = Version;
      WORD1(Destination) = Id;
      v36 = *((_QWORD *)v32 + 12);
      if ( v36 )
      {
        v73 = *(_DWORD *)(v36 + 8);
        v74 = v73;
        v75 = (const struct EventAttribsResource *)(v36 + 12);
        if ( v73 )
        {
          do
          {
            v76 = v74 >> 1;
            if ( *((_DWORD *)v75 + 2 * v76) >= (unsigned int)Destination )
            {
              v74 >>= 1;
            }
            else
            {
              v75 = (const struct EventAttribsResource *)((char *)v75 + 8 * (unsigned int)(v76 + 1));
              v74 += -1 - v76;
              v18 = 0LL;
            }
          }
          while ( v74 );
          v32 = (PublisherManifestResource *)v118[0];
        }
        if ( v73 != (unsigned int)(((__int64)v75 - v36 - 12) >> 3) && *(_DWORD *)v75 == (_DWORD)Destination )
        {
          EventAttribsResource = PublisherManifestResource::GetEventAttribsResource(
                                   v32,
                                   v75,
                                   (struct EventAttribsResourceData *)v118);
          v18 = 0LL;
          if ( !EventAttribsResource )
            v35 = v118[1];
        }
        v30 = v116;
      }
      v37 = v117;
      *((_QWORD *)v117 + 1) = v35;
      if ( v26 )
      {
        v52 = *(PublisherManifestResource **)v30;
        v53 = *(unsigned int *)(v26 + 24);
        if ( (_DWORD)v53 )
        {
          v54 = *((_DWORD *)v52 + 36) - *((_DWORD *)v52 + 32);
          if ( (unsigned int)v53 < v54 )
            return 13LL;
          if ( (int)v53 + 4 > v54 + *(_DWORD *)(*((_QWORD *)v52 + 18) + 4LL) )
            return 13LL;
          if ( (int)v53 + 4 < (unsigned int)v53 )
            return 13LL;
          v55 = *((_QWORD *)v52 + 16);
          v56 = (unsigned int *)(v55 + v53);
          if ( *(_DWORD *)(v55 + v53) <= 6u
            || v53 + *(unsigned int *)(v55 + v53) >= *((unsigned int *)v52 + 38)
            || *((_WORD *)v56 + (((unsigned __int64)*v56 - 4) >> 1) + 1) )
          {
            return 13LL;
          }
          v18 = v56 + 1;
          v30 = v116;
        }
        v38 = v117;
        *((_QWORD *)v117 + 2) = v18;
        v18 = 0LL;
      }
      else
      {
        v38 = v37;
      }
      if ( v28 )
      {
        v68 = *(PublisherManifestResource **)v30;
        v69 = *(unsigned int *)(v28 + 8);
        if ( (_DWORD)v69 )
        {
          v70 = *((_DWORD *)v68 + 36) - *((_DWORD *)v68 + 32);
          if ( (unsigned int)v69 < v70 )
            return 13LL;
          if ( (int)v69 + 4 > v70 + *(_DWORD *)(*((_QWORD *)v68 + 18) + 4LL) )
            return 13LL;
          if ( (int)v69 + 4 < (unsigned int)v69 )
            return 13LL;
          v71 = *((_QWORD *)v68 + 16);
          v72 = (unsigned int *)(v71 + v69);
          if ( *(_DWORD *)(v71 + v69) <= 6u
            || v69 + *(unsigned int *)(v71 + v69) >= *((unsigned int *)v68 + 38)
            || *((_WORD *)v72 + (((unsigned __int64)*v72 - 4) >> 1) + 1) )
          {
            return 13LL;
          }
          v18 = v72 + 1;
          v30 = v116;
        }
        *((_QWORD *)v38 + 3) = v18;
        v18 = 0LL;
      }
      if ( v27 )
      {
        v63 = *(PublisherManifestResource **)v30;
        v64 = *(unsigned int *)(v27 + 8);
        if ( (_DWORD)v64 )
        {
          v65 = *((_DWORD *)v63 + 36) - *((_DWORD *)v63 + 32);
          if ( (unsigned int)v64 < v65 )
            return 13LL;
          if ( (int)v64 + 4 > v65 + *(_DWORD *)(*((_QWORD *)v63 + 18) + 4LL) )
            return 13LL;
          if ( (int)v64 + 4 < (unsigned int)v64 )
            return 13LL;
          v66 = *((_QWORD *)v63 + 16);
          v67 = (unsigned int *)(v66 + v64);
          if ( *(_DWORD *)(v66 + v64) <= 6u
            || v64 + *(unsigned int *)(v66 + v64) >= *((unsigned int *)v63 + 38)
            || *((_WORD *)v67 + (((unsigned __int64)*v67 - 4) >> 1) + 1) )
          {
            return 13LL;
          }
          v18 = v67 + 1;
          v30 = v116;
        }
        *((_QWORD *)v38 + 4) = v18;
        v18 = 0LL;
      }
      if ( v25 )
      {
        v57 = *(PublisherManifestResource **)v30;
        v58 = *(unsigned int *)(v25 + 4);
        if ( (_DWORD)v58 )
        {
          v59 = *((_DWORD *)v57 + 36) - *((_DWORD *)v57 + 32);
          if ( (unsigned int)v58 < v59 )
            return 13LL;
          if ( (int)v58 + 4 > v59 + *(_DWORD *)(*((_QWORD *)v57 + 18) + 4LL) )
            return 13LL;
          if ( (int)v58 + 4 < (unsigned int)v58 )
            return 13LL;
          v60 = *((_QWORD *)v57 + 16);
          v61 = (unsigned int *)(v60 + v58);
          if ( *(_DWORD *)(v60 + v58) <= 6u )
            return 13LL;
          v62 = *v61;
          if ( (__int64)v61 + v62 - v60 >= *((unsigned int *)v57 + 38)
            || *((_WORD *)v61 + ((unsigned __int64)(v62 - 4) >> 1) + 1) )
          {
            return 13LL;
          }
          v18 = v61 + 1;
          v30 = v116;
        }
        *((_QWORD *)v38 + 5) = v18;
      }
      if ( v29 && (*((_DWORD *)v38 + 17) = v29[5], v39 = (unsigned int)v29[3], (_DWORD)v39) )
      {
        v40 = *(PublisherManifestResource **)v30;
        if ( *v29 != 1347241300 )
          return 13LL;
        v41 = v29[2];
        if ( v41 > (unsigned int)v39 )
          return 13LL;
        v42 = v29[4];
        if ( (unsigned int)v39 > 0xCCCCCCC )
          return 13LL;
        v43 = *((_DWORD *)v40 + 36) - *((_DWORD *)v40 + 32);
        if ( v42 < v43 )
          return 13LL;
        v44 = v42 + 20 * v39;
        if ( v44 > v43 + *(_DWORD *)(*((_QWORD *)v40 + 18) + 4LL) || v44 < v42 )
          return 13LL;
        v79 = (unsigned int)v29[3];
        v80 = *((_QWORD *)v40 + 16) + (unsigned int)v29[4];
        v118[0] = v79;
        v78 = (Performance::TdhTools::CEventInformation::CPropertyInformation *)operator new[](saturated_mul(v39, 0x40uLL));
        Destination = v78;
        v81 = v78;
        v82 = v79;
        while ( v79-- )
        {
          Performance::TdhTools::CEventInformation::CPropertyInformation::CPropertyInformation(v81);
          v81 = (Performance::TdhTools::CEventInformation::CPropertyInformation *)((char *)v81 + 64);
        }
        if ( v120 )
          operator delete[](v120);
        v84 = v117;
        *((_DWORD *)v117 + 12) = v82;
        *((_DWORD *)v84 + 13) = v41;
        v85 = 0;
        v86 = v116;
        while ( 1 )
        {
          if ( v85 >= v82 )
          {
            v38 = v117;
            goto LABEL_123;
          }
          v87 = (char *)v78 + 64 * (unsigned __int64)v85;
          v88 = *(_DWORD **)v86;
          v89 = *(unsigned int *)(v80 + 20LL * v85 + 16);
          if ( (_DWORD)v89 )
            break;
          v94 = 0LL;
LABEL_140:
          *(_QWORD *)v87 = v94;
          v95 = 0;
          if ( (*(_BYTE *)(v80 + 20LL * v85) & 1) != 0 )
          {
            *((_WORD *)v87 + 16) = *(_WORD *)(v80 + 20LL * v85 + 4);
            *((_WORD *)v87 + 17) = *(_WORD *)(v80 + 20LL * v85 + 6);
            v95 = 1;
          }
          else
          {
            *((_DWORD *)v87 + 4) = *(unsigned __int8 *)(v80 + 20LL * v85 + 4);
            *((_DWORD *)v87 + 5) = *(unsigned __int8 *)(v80 + 20LL * v85 + 5);
          }
          if ( (*(_BYTE *)(v80 + 20LL * v85) & 8) != 0 )
          {
            v95 |= 0x20u;
          }
          else
          {
            if ( (*(_BYTE *)(v80 + 20LL * v85) & 0x10) == 0 )
            {
              v96 = 1;
              goto LABEL_145;
            }
            v95 |= 4u;
          }
          v96 = *(_WORD *)(v80 + 20LL * v85 + 12);
LABEL_145:
          *((_WORD *)v87 + 28) = v96;
          if ( (*(_BYTE *)(v80 + 20LL * v85) & 2) != 0 )
          {
            v95 |= 0x10u;
            goto LABEL_168;
          }
          if ( (*(_BYTE *)(v80 + 20LL * v85) & 4) != 0 )
          {
            v95 |= 2u;
LABEL_168:
            v101 = *(_WORD *)(v80 + 20LL * v85 + 14);
            goto LABEL_155;
          }
          if ( (*(_BYTE *)(v80 + 20LL * v85) & 1) == 0 )
          {
            v97 = 0;
            v98 = *((_DWORD *)v87 + 4);
            if ( v98 > 0x132 )
            {
              v114 = v98 - 307;
              if ( v114 )
              {
                if ( v114 != 1 )
                  goto LABEL_154;
                goto LABEL_199;
              }
            }
            else
            {
              if ( v98 == 306 )
                goto LABEL_196;
              if ( v98 > 0xB )
              {
                v99 = v98 - 12;
                if ( !v99 )
                  goto LABEL_188;
                v100 = v99 - 1;
                if ( !v100 )
                {
LABEL_153:
                  v97 = 4;
LABEL_154:
                  v101 = v97;
                  goto LABEL_155;
                }
                v110 = v100 - 2;
                if ( !v110 )
                  goto LABEL_195;
                v111 = v110 - 1;
                if ( v111 )
                {
                  v112 = v111 - 1;
                  if ( !v112 )
                    goto LABEL_188;
                  v113 = v112 - 1;
                  if ( v113 )
                  {
                    v109 = v113 - 2;
                    if ( !v109 )
                      goto LABEL_153;
                    goto LABEL_187;
                  }
LABEL_195:
                  v97 = 16;
                  goto LABEL_154;
                }
LABEL_199:
                if ( v119 )
                {
                  v97 = v119;
                  goto LABEL_154;
                }
                goto LABEL_188;
              }
              if ( v98 == 11 )
                goto LABEL_153;
              v103 = v98 - 3;
              if ( v103 )
              {
                v104 = v103 - 1;
                if ( v104 )
                {
                  v105 = v104 - 1;
                  if ( v105 )
                  {
                    v106 = v105 - 1;
                    if ( v106 )
                    {
                      v107 = v106 - 1;
                      if ( !v107 )
                        goto LABEL_153;
                      v108 = v107 - 1;
                      if ( !v108 )
                        goto LABEL_153;
                      v109 = v108 - 1;
                      if ( !v109 )
                      {
LABEL_188:
                        v97 = 8;
                        goto LABEL_154;
                      }
LABEL_187:
                      if ( v109 != 1 )
                        goto LABEL_154;
                      goto LABEL_188;
                    }
                  }
LABEL_196:
                  v97 = 2;
                  goto LABEL_154;
                }
              }
            }
            v97 = 1;
            goto LABEL_154;
          }
          v101 = 0;
LABEL_155:
          *((_WORD *)v87 + 29) = v101;
          if ( (*(_BYTE *)(v80 + 20LL * v85) & 0x40) != 0 )
          {
            if ( (*(_BYTE *)(v80 + 20LL * v85) & 1) != 0 )
              v102 = *(_WORD *)(v80 + 20LL * v85 + 8);
            else
              v102 = *(_WORD *)(v80 + 20LL * v85 + 6);
            *((_DWORD *)v87 + 15) = *(unsigned __int16 *)(v80 + 20LL * v85 + 2) | (v102 << 16);
            v95 |= 0x40u;
          }
          *((_DWORD *)v87 + 2) = v95;
          ++v85;
        }
        v90 = v88[36] - v88[32];
        if ( (unsigned int)v89 >= v90
          && (int)v89 + 4 <= v90 + *(_DWORD *)(*((_QWORD *)v88 + 18) + 4LL)
          && (int)v89 + 4 >= (unsigned int)v89 )
        {
          v91 = *((_QWORD *)v88 + 16);
          v92 = (unsigned int *)(v91 + v89);
          if ( *(_DWORD *)(v91 + v89) > 6u )
          {
            v93 = *v92;
            if ( (__int64)v92 + v93 - v91 < (unsigned int)v88[38]
              && !*((_WORD *)v92 + ((unsigned __int64)(v93 - 4) >> 1) + 1) )
            {
              v94 = v92 + 1;
              goto LABEL_140;
            }
          }
        }
        if ( v78 )
          operator delete[](v78);
        return 13LL;
      }
      else
      {
        v78 = (Performance::TdhTools::CEventInformation::CPropertyInformation *)v120;
LABEL_123:
        *((_QWORD *)v38 + 7) = v78;
        return 0LL;
      }
    }
    if ( HIDWORD(v124) > 0x3FFFFFFF )
      goto LABEL_23;
    v49 = 4 * HIDWORD(v124);
    v50 = *v21 - *v17;
    v51 = v50 + *(_DWORD *)(*(_QWORD *)v21 + 4LL);
    if ( (unsigned int)v125 >= v50 )
    {
      v18 = 0LL;
      if ( v49 + (int)v125 < (unsigned int)v125 || v49 + (int)v125 > v51 )
        goto LABEL_23;
      goto LABEL_56;
    }
LABEL_22:
    v18 = 0LL;
LABEL_23:
    result = 13LL;
    v25 = v127;
    v26 = v126;
    v27 = v125;
    v28 = v124;
    v29 = v123;
    goto LABEL_24;
  }
  catch ( std::bad_alloc )
  {
    return 2147942414LL;
  }
  return result;
}
