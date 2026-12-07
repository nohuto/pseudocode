/*
 * XREFs of ?EnumDeviceAndEngine@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2AEAVPFFOBJ@@AEAVPDEVOBJ@@PEAVDCOBJ@@PEAKPEAX@Z
 * Callers:
 *     GreEnumFonts
 * Callees:
 *     ??0EFSMEMOBJ@@QEAA@PEAVDCOBJ@@KKPEAXPEAK@Z
 *     ??1EFSMEMOBJ@@QEAA@XZ
 *     ?bScanFamily@@YAHPEAVFHOBJ@@K0K0KPEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@PEBG@Z
 *     ?bScanFamilyAndFace@@YAHPEAVFHOBJ@@000PEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@PEBG@Z
 *     ?bValid@FHOBJ@@QEBAHXZ
 *     ?pfsubAlternateFacename@@YAPEAU_FONTSUB@@PEBG@Z
 */

char __fastcall EnumDeviceAndEngine(
        Gre::Base *a1,
        __int64 a2,
        unsigned int a3,
        struct _EFFILTER_INFO *a4,
        struct PUBLIC_PFTOBJ *a5,
        __int64 **a6,
        struct PFFOBJ *a7,
        struct PDEVOBJ *a8,
        struct DCOBJ *a9,
        unsigned int *a10,
        void *a11)
{
  __int64 *v14; // rax
  __int64 v15; // r10
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r11
  char v19; // bl
  __int64 *v20; // rax
  int v21; // r9d
  int v22; // edx
  __int64 *v23; // rax
  __int64 *v25; // rcx
  __int64 v26; // rax
  struct _FONTSUB *v27; // rax
  WCHAR *v28; // rbx
  __int64 *v29; // rcx
  __int64 v30; // rax
  _QWORD v31[2]; // [rsp+58h] [rbp-61h] BYREF
  const wchar_t **v32[2]; // [rsp+68h] [rbp-51h] BYREF
  __int64 *v33; // [rsp+78h] [rbp-41h] BYREF
  __int64 v34; // [rsp+80h] [rbp-39h]
  _QWORD v35[2]; // [rsp+88h] [rbp-31h] BYREF
  _QWORD v36[2]; // [rsp+98h] [rbp-21h] BYREF
  __int64 *v37; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-9h]
  __int64 *v39; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v40; // [rsp+C0h] [rbp+7h]

  Gre::Base::Globals(a1);
  v14 = (__int64 *)(*(_QWORD *)a7 + 112LL);
  v34 = *v14;
  v33 = v14;
  if ( FHOBJ::bValid((FHOBJ *)&v33) )
  {
    v31[0] = *(_QWORD *)a5;
    v31[1] = *(_QWORD *)v31[0];
    if ( FHOBJ::bValid((FHOBJ *)v31) )
    {
      v35[0] = v15 + 104;
      v35[1] = *(_QWORD *)(v15 + 104);
      if ( FHOBJ::bValid((FHOBJ *)v35) )
      {
        v36[0] = v16 + 8;
        v36[1] = *(_QWORD *)(v16 + 8);
        if ( FHOBJ::bValid((FHOBJ *)v36) )
        {
          if ( a1 )
          {
            EFSMEMOBJ::EFSMEMOBJ((EFSMEMOBJ *)v32, a9, 0x20u, a3, a11, a10);
            if ( v32[0] )
            {
              if ( (unsigned int)bScanFamilyAndFace(
                                   (struct FHOBJ *)v31,
                                   (struct FHOBJ *)v36,
                                   (struct FHOBJ *)&v33,
                                   (struct FHOBJ *)v35,
                                   v32,
                                   a3,
                                   a4,
                                   (WCHAR *)a1) )
              {
                v25 = *a6;
                if ( !*a6
                  || (v40 = *v25, v37 = v25 + 1, v26 = v25[1], v39 = v25, v38 = v26, FHOBJ::bValid((FHOBJ *)&v39))
                  && FHOBJ::bValid((FHOBJ *)&v37)
                  && (unsigned int)bScanFamilyAndFace(
                                     (struct FHOBJ *)&v39,
                                     (struct FHOBJ *)&v37,
                                     0LL,
                                     0LL,
                                     v32,
                                     a3,
                                     a4,
                                     (WCHAR *)a1) )
                {
                  v27 = pfsubAlternateFacename((WCHAR *)a1);
                  if ( !v27 )
                  {
                    goto LABEL_38;
                  }
                  v28 = (WCHAR *)((char *)v27 + 130);
                  if ( v27 == (struct _FONTSUB *)-130LL
                    || (*v32[0] = (const wchar_t *)v27,
                        (unsigned int)bScanFamilyAndFace(
                                        (struct FHOBJ *)v31,
                                        (struct FHOBJ *)v36,
                                        (struct FHOBJ *)&v33,
                                        (struct FHOBJ *)v35,
                                        v32,
                                        a3,
                                        a4,
                                        (WCHAR *)v27 + 65))
                    && ((v29 = *a6) == 0LL
                     || (v38 = *v29, v39 = v29 + 1, v30 = v29[1], v37 = v29, v40 = v30, FHOBJ::bValid((FHOBJ *)&v37))
                     && FHOBJ::bValid((FHOBJ *)&v39)
                     && (unsigned int)bScanFamilyAndFace(
                                        (struct FHOBJ *)&v37,
                                        (struct FHOBJ *)&v39,
                                        0LL,
                                        0LL,
                                        v32,
                                        a3,
                                        a4,
                                        v28)) )
                  {
LABEL_38:
                    if ( !*((_DWORD *)v32[0] + 7) )
                    {
                      v19 = 1;
                      goto LABEL_19;
                    }
                  }
                }
              }
            }
            goto LABEL_18;
          }
          EFSMEMOBJ::EFSMEMOBJ((EFSMEMOBJ *)v32, a9, *(_DWORD *)(v18 + 12) + *(_DWORD *)(v17 + 12), a3, a11, a10);
          if ( !v32[0] )
          {
LABEL_18:
            v19 = 0;
            goto LABEL_19;
          }
          v19 = 1;
          if ( (*(_DWORD *)(*(_QWORD *)a8 + 2152LL) & 0x2000) != 0 )
          {
            if ( !(unsigned int)bScanFamily(
                                  (struct FHOBJ *)&v33,
                                  0,
                                  (struct FHOBJ *)v31,
                                  2,
                                  (struct FHOBJ *)v31,
                                  1u,
                                  v32,
                                  a3,
                                  a4,
                                  0LL) )
            {
              goto LABEL_18;
            }
            v20 = *a6;
            if ( !*a6 )
            {
              goto LABEL_17;
            }
            v33 = *a6;
            v34 = *v20;
            if ( !FHOBJ::bValid((FHOBJ *)&v33) )
            {
              goto LABEL_18;
            }
            v21 = 1;
            v22 = 2;
          }
          else
          {
            if ( !(unsigned int)bScanFamily(
                                  (struct FHOBJ *)&v33,
                                  0,
                                  (struct FHOBJ *)v31,
                                  1,
                                  (struct FHOBJ *)v31,
                                  2u,
                                  v32,
                                  a3,
                                  a4,
                                  0LL) )
            {
              goto LABEL_18;
            }
            v23 = *a6;
            if ( !*a6 )
            {
              goto LABEL_17;
            }
            v33 = *a6;
            v34 = *v23;
            if ( !FHOBJ::bValid((FHOBJ *)&v33) )
            {
              goto LABEL_18;
            }
            v21 = 2;
            v22 = 1;
          }
          if ( !(unsigned int)bScanFamily(
                                (struct FHOBJ *)&v33,
                                v22,
                                (struct FHOBJ *)&v33,
                                v21,
                                0LL,
                                0,
                                v32,
                                a3,
                                a4,
                                0LL) )
          {
            goto LABEL_18;
          }
LABEL_17:
          if ( !*((_DWORD *)v32[0] + 7) )
          {
LABEL_19:
            EFSMEMOBJ::~EFSMEMOBJ((EFSMEMOBJ *)v32);
            return v19;
          }
          goto LABEL_18;
        }
      }
    }
  }
  return 0;
}
