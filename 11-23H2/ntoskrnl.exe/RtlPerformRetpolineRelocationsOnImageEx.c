/*
 * XREFs of RtlPerformRetpolineRelocationsOnImageEx
 * Callers:
 *     MiApplyBootLoadedDriversFixups
 *     MiApplyRetpolineFixupsToKernelAndHal
 *     RtlPerformRetpolineRelocationsOnImage
 * Callees:
 *     __security_check_cookie
 *     RtlApplyImportRelocationToImage
 *     RtlpApplyGenericRetpolineFixup
 *     RtlpCaptureDynamicRelocationTableRva
 *     RtlpCaptureRetpolineBinaryInfoForImage
 *     RtlpConstructIndirectRelocationFixup
 *     RtlpConstructSwitchJumpRelocationFixup
 *     RtlpIsAddressInIgnoreRegion
 */

int __fastcall RtlPerformRetpolineRelocationsOnImageEx(
        char *BaseOfImage,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        _DWORD *a8,
        unsigned int a9)
{
  char *v9; // r13
  __int64 v10; // r14
  unsigned __int64 v11; // rbx
  _DWORD *v12; // r12
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r15
  int result; // eax
  char *v17; // rcx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // r13
  unsigned __int64 v21; // rbx
  unsigned int v22; // r15d
  unsigned __int64 v23; // r14
  unsigned int *v24; // rdi
  unsigned __int64 v25; // r13
  unsigned __int64 v26; // r13
  unsigned int *v27; // rdi
  unsigned int v28; // r15d
  unsigned __int64 v29; // r14
  unsigned __int16 *v30; // rsi
  unsigned __int64 v31; // r13
  unsigned __int16 v32; // cx
  unsigned int v33; // ebx
  int v34; // ebx
  unsigned __int64 v35; // r12
  unsigned int *v36; // rdi
  unsigned __int64 v37; // r14
  unsigned int *v38; // rsi
  unsigned int v39; // r12d
  __int16 v40; // cx
  unsigned int v41; // ebx
  int v42; // ebx
  __int64 v43; // [rsp+30h] [rbp-A1h]
  __int64 v44; // [rsp+38h] [rbp-99h]
  __int64 v45; // [rsp+40h] [rbp-91h]
  unsigned __int64 v46; // [rsp+50h] [rbp-81h]
  unsigned __int64 v47; // [rsp+50h] [rbp-81h]
  unsigned __int64 v48; // [rsp+60h] [rbp-71h]
  __int64 v49[2]; // [rsp+70h] [rbp-61h] BYREF
  __int128 v50; // [rsp+80h] [rbp-51h]
  __int128 v51; // [rsp+90h] [rbp-41h]
  unsigned __int64 v52; // [rsp+A0h] [rbp-31h] BYREF
  int v53; // [rsp+A8h] [rbp-29h]
  __int16 v54; // [rsp+ACh] [rbp-25h]
  char *v55; // [rsp+B0h] [rbp-21h] BYREF
  int v56; // [rsp+B8h] [rbp-19h]
  __int16 v57; // [rsp+BCh] [rbp-15h]

  LODWORD(v52) = 0;
  v9 = BaseOfImage;
  v10 = a7;
  v11 = 0LL;
  v12 = a8;
  v13 = 0LL;
  v55 = BaseOfImage;
  v14 = 0LL;
  LODWORD(v45) = a3;
  *(_OWORD *)v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  result = RtlpCaptureRetpolineBinaryInfoForImage(
             BaseOfImage,
             a2,
             a3,
             a4 & -(__int64)(a6 != 0),
             (_DWORD *)(a5 & -(__int64)(a6 != 0)),
             (__int64)v49);
  if ( result >= 0 )
  {
    result = RtlpCaptureDynamicRelocationTableRva(v9, a3, (int *)&v52);
    if ( result >= 0 )
    {
      v17 = &v9[(unsigned int)v52];
      v18 = (unsigned __int64)&v17[*((unsigned int *)v17 + 1) + 8];
      v19 = (unsigned __int64)(v17 + 8);
      if ( v19 >= v18 )
      {
        return -1073741637;
      }
      do
      {
        switch ( *(_QWORD *)v19 )
        {
          case 3LL:
            v11 = v19;
            break;
          case 4LL:
            v13 = v19;
            break;
          case 5LL:
            v14 = v19;
            break;
        }
        v19 += *(unsigned int *)(v19 + 8) + 12LL;
      }
      while ( v19 < v18 );
      v48 = v14;
      if ( v11 )
      {
        v20 = *(unsigned int *)(v11 + 8) + v11 + 12;
        v21 = v11 + 12;
        v52 = v20;
        if ( v21 < v20 )
        {
          v22 = a3;
          do
          {
            if ( !RtlpIsAddressInIgnoreRegion(*(_DWORD *)v21, v10, v12, a9) )
            {
              v23 = v21 + *(unsigned int *)(v21 + 4);
              v24 = (unsigned int *)(v21 + 8);
              if ( v21 + 8 < v23 )
              {
                v25 = (unsigned __int64)v55;
                do
                {
                  if ( (*v24 & 0xFFF) != 0 || v24 == (unsigned int *)(v21 + 8) )
                  {
                    RtlApplyImportRelocationToImage(v25, v22, (__int64)v49, a5, *(_DWORD *)v21, v24, a6, 0);
                  }
                  ++v24;
                }
                while ( (unsigned __int64)v24 < v23 );
                v20 = v52;
              }
              v12 = a8;
              v10 = a7;
            }
            v21 += *(unsigned int *)(v21 + 4);
          }
          while ( v21 < v20 );
          v14 = v48;
        }
        if ( !v13 )
        {
          goto LABEL_43;
        }
      }
      else if ( !v13 )
      {
        if ( !v14 )
        {
          return -1073741637;
        }
        goto LABEL_45;
      }
      v26 = *(unsigned int *)(v13 + 8) + v13 + 12;
      v27 = (unsigned int *)(v13 + 12);
      v46 = v26;
      if ( v13 + 12 < v26 )
      {
        v28 = v45;
        do
        {
          if ( !RtlpIsAddressInIgnoreRegion(*v27, v10, v12, a9) )
          {
            v29 = (unsigned __int64)v27 + v27[1];
            v30 = (unsigned __int16 *)(v27 + 2);
            if ( (unsigned __int64)(v27 + 2) < v29 )
            {
              v31 = (unsigned __int64)v55;
              do
              {
                v32 = *v30;
                if ( (*v30 & 0xFFF) != 0 || v30 == (unsigned __int16 *)(v27 + 2) )
                {
                  v33 = *v27;
                  v52 = 0LL;
                  v53 = 0;
                  v34 = (v32 & 0xFFF) + v33;
                  v54 = 0;
                  RtlpConstructIndirectRelocationFixup(v34, v49, a5, v30, a6, (__int64)&v52, v43, v44, v45);
                  RtlpApplyGenericRetpolineFixup(v31, v28, &v52, v34);
                }
                ++v30;
              }
              while ( (unsigned __int64)v30 < v29 );
              v26 = v46;
            }
            v12 = a8;
            v10 = a7;
          }
          v27 = (unsigned int *)((char *)v27 + v27[1]);
        }
        while ( (unsigned __int64)v27 < v26 );
        v14 = v48;
      }
LABEL_43:
      if ( !v14 )
      {
        return 0;
      }
      v9 = v55;
LABEL_45:
      v35 = *(unsigned int *)(v14 + 8) + v14 + 12;
      v36 = (unsigned int *)(v14 + 12);
      v47 = v35;
      while ( (unsigned __int64)v36 < v35 )
      {
        if ( !RtlpIsAddressInIgnoreRegion(*v36, v10, a8, a9) )
        {
          v37 = (unsigned __int64)v36 + v36[1];
          v38 = v36 + 2;
          if ( (unsigned __int64)(v36 + 2) < v37 )
          {
            v39 = v45;
            do
            {
              v40 = *(_WORD *)v38;
              if ( (*(_WORD *)v38 & 0xFFF) != 0 || v38 == v36 + 2 )
              {
                v41 = *v36;
                v55 = 0LL;
                v56 = 0;
                v42 = (v40 & 0xFFF) + v41;
                v57 = 0;
                RtlpConstructSwitchJumpRelocationFixup(v42, v49, a5, v38, a6, (__int64)&v55, v43, v44, v45);
                RtlpApplyGenericRetpolineFixup((unsigned __int64)v9, v39, &v55, v42);
              }
              v38 = (unsigned int *)((char *)v38 + 2);
            }
            while ( (unsigned __int64)v38 < v37 );
            v35 = v47;
          }
          v10 = a7;
        }
        v36 = (unsigned int *)((char *)v36 + v36[1]);
      }
      return 0;
    }
  }
  return result;
}
