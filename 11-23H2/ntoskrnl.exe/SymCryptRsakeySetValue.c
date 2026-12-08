/*
 * XREFs of SymCryptRsakeySetValue
 * Callers:
 *     HashpVerifyPkcs1Signature
 * Callees:
 *     SymCryptCallbackAlloc
 *     SymCryptCallbackFree
 *     SymCryptDigitsFromBits
 *     SymCryptDivisorCreate
 *     SymCryptIntBitsizeOfValue
 *     SymCryptIntCreate
 *     SymCryptIntFromModulus
 *     SymCryptIntGetValueLsbits32
 *     SymCryptIntSetValue
 *     SymCryptIntToModulus
 *     SymCryptRsakeyCalculatePrivateFields
 *     SymCryptRsakeyCreateAllObjects
 *     SymCryptSizeofDivisorFromDigits
 *     SymCryptSizeofIntFromDigits
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptRsakeySetValue(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _QWORD *a5,
        _QWORD *a6,
        int a7,
        int a8,
        int a9,
        __int64 a10)
{
  __int64 v10; // rbx
  unsigned __int8 *v11; // rdi
  unsigned int v12; // edi
  int v14; // esi
  unsigned int v15; // r15d
  __int64 v16; // rbp
  unsigned int v17; // edx
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rdx
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rdi
  int v24; // ecx
  unsigned int v25; // r11d
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // r10
  unsigned __int64 v28; // rdx
  unsigned int v29; // eax
  unsigned __int64 v30; // r9
  unsigned int v31; // eax
  int v32; // r8d
  bool v33; // cc
  unsigned int v34; // r8d
  unsigned int v35; // eax
  _DWORD *v36; // r15
  __int64 v37; // rax
  __int64 v38; // rax
  unsigned int v39; // ebp
  _DWORD *v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rdx
  _DWORD *v43; // rbp
  __int64 v44; // rdi
  _DWORD *v45; // rax
  _DWORD *v46; // rbp
  _DWORD *v47; // rax
  _DWORD *v48; // rbp
  unsigned int v49; // esi
  __int64 v50; // rax
  __int64 v51; // rbx
  unsigned int v52; // eax
  unsigned int v53; // eax
  __int64 v54; // rax
  __int64 v55; // rbx
  __int64 v56; // rax
  __int64 v57; // rax
  _DWORD *v58; // rbx
  _KSEMAPHORE *v59; // rdi
  __int64 v60; // rax
  unsigned int v61; // [rsp+30h] [rbp-58h]
  unsigned int v62; // [rsp+34h] [rbp-54h]
  int v63; // [rsp+38h] [rbp-50h]
  __int64 v64; // [rsp+38h] [rbp-50h]
  unsigned __int64 v65; // [rsp+40h] [rbp-48h]
  unsigned int v66; // [rsp+40h] [rbp-48h]
  _DWORD *v67; // [rsp+48h] [rbp-40h]
  __int64 v69; // [rsp+90h] [rbp+8h]
  _KSEMAPHORE *v70; // [rsp+90h] [rbp+8h]
  unsigned int v73; // [rsp+D0h] [rbp+48h]
  int v74; // [rsp+D0h] [rbp+48h]
  int v75; // [rsp+D0h] [rbp+48h]

  v62 = 0;
  v10 = a2;
  v61 = 0;
  v11 = a1;
  v73 = 0;
  if ( !a1 || !a2 || a4 != 1 || !a3 )
  {
    return 32782;
  }
  if ( a7 == 2 )
  {
    if ( !a5 || !a6 || !*a5 || !a5[1] || !*a6 || !a6[1] )
    {
      return 32782;
    }
  }
  else if ( a7 )
  {
    return 32782;
  }
  v14 = *(_DWORD *)(a10 + 16);
  v15 = 16 * v14;
  v63 = v14;
  if ( a7 )
  {
    v61 = SymCryptSizeofIntFromDigits(v14);
    v73 = SymCryptSizeofIntFromDigits(2 * v14);
    v62 = SymCryptSizeofDivisorFromDigits(v14);
    v16 = (unsigned int)(v14 << 7);
    v17 = v14 * (v15 < 32 * v14 ? 32 : 16);
    if ( (int)v16 + 64 > v17 )
    {
      v17 = v16 + 64;
    }
    v18 = (unsigned int)(v14 << 6);
    v19 = v17;
    v20 = (unsigned int)v18;
    v21 = v19 + 6 * v18 + v16 + 512;
    v22 = (unsigned int)(v18 + 64);
    if ( v15 > (unsigned int)v22 )
    {
      v22 = v15;
    }
    v65 = v22;
    v23 = (unsigned int)v22;
    if ( v21 > v22 )
    {
      v23 = v21;
    }
    v24 = v63 << 8;
    v25 = (v63 << 8) + 64;
    v26 = v25;
    if ( v21 > v25 )
    {
      v26 = v21;
    }
    v27 = v26 + 2 * (v20 + 64);
    v28 = v23;
    v29 = v24 + 192;
    if ( v15 > v24 + 192 )
    {
      v29 = v15;
    }
    v30 = v29;
    v31 = v19 + ((v63 + 1) << 9);
    v10 = a2;
    if ( v27 > v23 )
    {
      v28 = v27;
    }
    v32 = v65;
    if ( v21 > v25 )
    {
      v25 = v31;
    }
    v33 = v21 <= v65;
    v14 = v63;
    if ( !v33 )
    {
      v32 = v31;
    }
    v33 = v27 <= v23;
    v11 = a1;
    if ( !v33 )
    {
      v32 = v25 + v16 + 128;
    }
    if ( v30 > v28 )
    {
      v32 = v30;
    }
    v34 = v62 + v61 + v73 + v32;
  }
  else
  {
    v35 = (v14 << 8) + 192;
    if ( v15 > v35 )
    {
      v35 = 16 * *(_DWORD *)(a10 + 16);
    }
    v34 = v35;
  }
  v69 = v34;
  v66 = v34;
  v36 = (_DWORD *)SymCryptCallbackAlloc(v34);
  if ( v36 )
  {
    v37 = SymCryptIntFromModulus(*(_QWORD *)(a10 + 112));
    v12 = SymCryptIntSetValue(v11, v10, a8, v37);
    if ( !v12 )
    {
      v38 = SymCryptIntFromModulus(*(_QWORD *)(a10 + 112));
      v39 = SymCryptIntBitsizeOfValue(v38);
      *(_DWORD *)(a10 + 12) = v39;
      if ( v39 <= *(_DWORD *)(a10 + 8) )
      {
        if ( v39 < 0x100 )
        {
LABEL_63:
          v12 = 32769;
        }
        else
        {
          v40 = *(_DWORD **)(a10 + 112);
          v41 = SymCryptIntFromModulus((__int64)v40);
          SymCryptIntToModulus(v41, v40, v39, 1, (__int64)v36, v69);
          v42 = 0LL;
          *(_DWORD *)(a10 + 20) = 1;
          do
          {
            *(_QWORD *)(a10 + 8 * v42 + 48) = *(_QWORD *)(a3 + 8 * v42);
            v42 = (unsigned int)(v42 + 1);
          }
          while ( (unsigned int)v42 < *(_DWORD *)(a10 + 20) );
          if ( a7 )
          {
            v43 = (_DWORD *)((char *)v36 + v61);
            v70 = (_KSEMAPHORE *)SymCryptIntCreate(v36, v61, v14);
            v44 = (__int64)v70;
            v45 = SymCryptIntCreate(v43, v73, 2 * v14);
            v46 = (_DWORD *)((char *)v43 + v73);
            v64 = (__int64)v45;
            v47 = SymCryptDivisorCreate(v46, v62, v14);
            v48 = (_DWORD *)((char *)v46 + v62);
            v49 = v66 - v73 - v61 - v62;
            *(_DWORD *)(a10 + 44) = 0;
            v67 = v47;
            v50 = 0LL;
            *(_DWORD *)(a10 + 24) = a7;
            v74 = 0;
            while ( 1 )
            {
              v51 = (unsigned int)v50;
              v12 = SymCryptIntSetValue((unsigned __int8 *)a5[v50], a6[v50], a8, v44);
              if ( v12 )
              {
                break;
              }
              v44 = (__int64)v70;
              v52 = SymCryptIntBitsizeOfValue((__int64)v70);
              *(_DWORD *)(a10 + 4 * v51 + 28) = v52;
              v53 = SymCryptDigitsFromBits(v52);
              *(_DWORD *)(a10 + 4 * v51 + 36) = v53;
              if ( *(_DWORD *)(a10 + 44) > v53 )
              {
                v53 = *(_DWORD *)(a10 + 44);
              }
              *(_DWORD *)(a10 + 44) = v53;
              if ( *(_DWORD *)(a10 + 4 * v51 + 28) < 0x80u )
              {
                goto LABEL_63;
              }
              v50 = (unsigned int)(v74 + 1);
              v74 = v50;
              if ( (unsigned int)v50 >= *(_DWORD *)(a10 + 24) )
              {
                SymCryptRsakeyCreateAllObjects((_DWORD *)a10);
                v54 = 0LL;
                v75 = 0;
                if ( *(_DWORD *)(a10 + 24) )
                {
                  while ( 1 )
                  {
                    v55 = (unsigned int)v54;
                    v56 = SymCryptIntFromModulus(*(_QWORD *)(a10 + 8 * v54 + 120));
                    v12 = SymCryptIntSetValue((unsigned __int8 *)a5[v55], a6[v55], a8, v56);
                    if ( v12 )
                    {
                      break;
                    }
                    v57 = SymCryptIntFromModulus(*(_QWORD *)(a10 + 8 * v55 + 120));
                    if ( (SymCryptIntGetValueLsbits32(v57) & 1) == 0 )
                    {
                      goto LABEL_44;
                    }
                    v58 = *(_DWORD **)(a10 + 8 * v55 + 120);
                    v59 = (_KSEMAPHORE *)v49;
                    v60 = SymCryptIntFromModulus((__int64)v58);
                    SymCryptIntToModulus(v60, v58, *(unsigned int *)(a10 + 12), 10, (__int64)v48, v49);
                    v54 = (unsigned int)(v75 + 1);
                    v75 = v54;
                    if ( (unsigned int)v54 >= *(_DWORD *)(a10 + 24) )
                    {
                      goto LABEL_61;
                    }
                  }
                }
                else
                {
                  v59 = (_KSEMAPHORE *)v49;
LABEL_61:
                  v12 = SymCryptRsakeyCalculatePrivateFields(a10, v67, v70, v64, v48, v59);
                  if ( !v12 )
                  {
                    *(_BYTE *)(a10 + 4) = 1;
                  }
                }
                break;
              }
            }
          }
        }
      }
      else
      {
LABEL_44:
        v12 = 32782;
      }
    }
    SymCryptWipe((__int64)v36, v66);
    SymCryptCallbackFree((__int64)v36);
  }
  else
  {
    return 32783;
  }
  return v12;
}
