/*
 * XREFs of UmfdLoadFontFileView
 * Callers:
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?vLoadFontFileView@@YAXPEAGKPEAPEAU_FONTFILEVIEW@@KPEAPEAXPEAKPEAUtagDESIGNVECTOR@@KPEA_KPEAPEAVPDEV@@PEAU_FNTCHECKSUM@@HPEAH@Z
 * Callees:
 *     ?bIsPathInSystemFontsDir@@YAHPEBG@Z
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?FNTCacheValidateFntFileInfo@@YA?AW4FntFileInfoValidationResult@@PEAPEAU_FONTFILEVIEW@@K@Z
 *     ?LookUpFNTCacheTable@@YAHKPEAGPEAK1PEAPEAVPDEV@@1HPEAH3PEAPEAU_FONTFILEVIEW@@KPEAUtagDESIGNVECTOR@@K@Z
 *     ?PutFntCacheDrvAndFileInfo@@YAXKPEAVPDEV@@KPEAPEAU_FONTFILEVIEW@@K@Z
 *     ?UmfdInsertFontFileViewForLookup@@YAHPEAPEAU_FONTFILEVIEW@@I@Z
 *     _lambda_609c7463f0af8f0b222c22162fb8f533_::operator()
 */

__int64 __fastcall UmfdLoadFontFileView(
        unsigned __int16 *a1,
        unsigned int a2,
        struct _FONTFILEVIEW **a3,
        unsigned int a4,
        char a5,
        char a6,
        struct tagDESIGNVECTOR *a7,
        unsigned int a8,
        __int64 *a9,
        _QWORD *a10,
        unsigned int *a11,
        int a12,
        int *a13)
{
  __int16 v15; // si
  __int64 result; // rax
  int *v17; // r13
  __int64 v18; // rcx
  int v19; // edi
  __int64 v20; // rax
  unsigned int v21; // edx
  unsigned int v22; // r8d
  char v23; // bl
  __int64 v24; // rcx
  Gre::Base *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r14
  char v29; // r15
  int v30; // r14d
  int v31; // edi
  int v32; // r13d
  struct _FONTFILEVIEW **v33; // rcx
  unsigned int j; // edi
  int IsPathInSystemFontsDir; // eax
  __int64 v36; // rax
  int v37; // eax
  int v38; // edx
  int v39; // edx
  int v40; // edx
  unsigned int v41; // ebx
  struct _FONTFILEVIEW **v42; // rdi
  __int64 v43; // rax
  int v44; // [rsp+78h] [rbp-59h] BYREF
  unsigned int v45; // [rsp+7Ch] [rbp-55h] BYREF
  int v46; // [rsp+80h] [rbp-51h] BYREF
  struct PDEV *v47; // [rsp+88h] [rbp-49h] BYREF
  __int64 i; // [rsp+90h] [rbp-41h] BYREF
  _QWORD v49[14]; // [rsp+98h] [rbp-39h] BYREF
  struct _FONTFILEVIEW **v50; // [rsp+128h] [rbp+57h] BYREF
  unsigned int v51; // [rsp+130h] [rbp+5Fh] BYREF

  v51 = a4;
  v50 = a3;
  v15 = 0;
  result = (unsigned __int8)UmfdHostLifeTimeManager::EnsureUmfdHost((__int64)a1);
  *a9 = 0LL;
  *a10 = 0LL;
  if ( (_BYTE)result )
  {
    v17 = (int *)a11;
    v47 = 0LL;
    v45 = 0;
    v46 = 0;
    v44 = 0;
    result = LookUpFNTCacheTable((Gre::Base *)a2, a1, a11, a11 + 1, &v47, &v45, a12, &v44, &v46, v50, v51, a7, a8);
    v19 = result;
    if ( a13 )
    {
      v18 = (unsigned int)v44;
      *a13 = v44;
    }
    if ( !v46 )
    {
      v20 = SGDGetSessionState(v18);
      v21 = v51;
      v22 = 0;
      v23 = 1;
      for ( i = *(_QWORD *)(*(_QWORD *)(v20 + 32) + 23448LL); v22 < v51; v21 = v51 )
      {
        v24 = v22++;
        *((_DWORD *)v50[v24] + 16) = 0;
      }
      UmfdInsertFontFileViewForLookup(v50, v21);
      v49[0] = &i;
      v49[1] = &a7;
      v49[2] = &v51;
      v49[3] = &v50;
      v49[4] = &a5;
      v49[5] = &a6;
      v49[6] = Gre::Base::Globals(v25);
      if ( v19 )
      {
        if ( v45 == 1 || (v29 = 1, !a1) )
        {
          v29 = 0;
        }
        v30 = *v17;
        v31 = 0;
        v32 = v44;
        if ( v44 && v29 )
        {
          v37 = FNTCacheValidateFntFileInfo((Gre::Base *)v50, v51);
          v31 = v37;
          if ( v37 == 1 )
          {
            v30 = 0;
          }
          else if ( v37 == 2 )
          {
            goto LABEL_9;
          }
        }
        v28 = lambda_609c7463f0af8f0b222c22162fb8f533_::operator()((__int64)v49, v29, v30);
        if ( v28 )
        {
          for ( j = 0; j < v51; ++j )
          {
            v33 = (struct _FONTFILEVIEW **)v50[j];
            *((_DWORD *)v33 + 10) |= 8u;
            if ( !v29 )
            {
              IsPathInSystemFontsDir = bIsPathInSystemFontsDir(*((wchar_t **)v50[j] + 10));
              v33 = v50;
              *((_DWORD *)v50[j] + 10) ^= (*((_DWORD *)v50[j] + 10) ^ (16 * IsPathInSystemFontsDir)) & 0x10;
            }
          }
        }
        else
        {
          if ( v45 != 1 || !a1 )
          {
            v23 = 0;
          }
          if ( v32 && v23 )
          {
            v31 = FNTCacheValidateFntFileInfo((Gre::Base *)v50, v51);
          }
          if ( v31 == 2 )
          {
            goto LABEL_9;
          }
          v28 = lambda_609c7463f0af8f0b222c22162fb8f533_::operator()((__int64)v49, v23, 0);
        }
        if ( !v28 )
        {
LABEL_9:
          result = (__int64)a10;
          *a10 = 0LL;
          return result;
        }
      }
      else
      {
        v26 = lambda_609c7463f0af8f0b222c22162fb8f533_::operator()((__int64)v49, a1 != 0LL, *v17);
        v28 = v26;
        if ( !v26 )
        {
          goto LABEL_9;
        }
        v38 = *(_DWORD *)(v26 + 8);
        if ( v38 )
        {
          v39 = v38 - 1;
          if ( v39 )
          {
            v40 = v39 - 1;
            if ( v40 )
            {
              if ( v40 == 1 )
              {
                v15 = 4;
              }
            }
            else
            {
              v15 = 3;
            }
          }
          else
          {
            v15 = 2;
          }
        }
        else
        {
          v15 = 1;
        }
        v41 = v51;
        v42 = v50;
        v43 = SGDGetSessionState(v27);
        PutFntCacheDrvAndFileInfo(
          (Gre::Base *)(unsigned int)*v17,
          *(struct PDEV **)(*(_QWORD *)(v43 + 32) + 23448LL),
          v15,
          v42,
          v41);
      }
      v36 = SGDGetSessionState(v33);
      *a10 = *(_QWORD *)(*(_QWORD *)(v36 + 32) + 23448LL);
      result = (__int64)a9;
      *a9 = v28;
    }
  }
  return result;
}
