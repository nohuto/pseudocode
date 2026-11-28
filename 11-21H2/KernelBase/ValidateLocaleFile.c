/*
 * XREFs of ValidateLocaleFile @ 0x18010B754
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18003925C (MakeNamedLocaleHashNode.c)
 * Callees:
 *     GetWindowsLocaleDataByName @ 0x180036A58 (GetWindowsLocaleDataByName.c)
 *     NlsCompareLocaleNames @ 0x18004DCA0 (NlsCompareLocaleNames.c)
 *     ValidateString @ 0x1800CCD0A (ValidateString.c)
 *     CheckAndGetTheString @ 0x18010AFFC (CheckAndGetTheString.c)
 *     ValidateStringArray @ 0x18010BDA0 (ValidateStringArray.c)
 */

__int64 __fastcall ValidateLocaleFile(unsigned int *a1, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // r8
  char *v7; // rcx
  __int64 v8; // rdx
  unsigned int v9; // r8d
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned int v13; // r13d
  __int64 v14; // rsi
  char *v15; // rdi
  unsigned int v16; // ebx
  _WORD *WindowsLocaleDataByName; // r8
  unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // r14
  int v20; // ebp
  unsigned __int16 *v21; // rax
  __int64 v22; // rcx
  unsigned int v23; // r8d
  __int64 v24; // rcx
  unsigned int v25; // r8d
  __int64 v26; // rcx
  unsigned int v27; // r8d
  __int64 v28; // rcx
  unsigned int v29; // r8d
  __int64 v30; // rcx
  unsigned int v31; // r8d
  __int64 v32; // rcx
  unsigned int v33; // r8d
  __int64 v34; // rcx
  unsigned int v35; // r8d
  __int64 v36; // rcx
  unsigned int v37; // r8d
  __int64 v38; // rcx
  unsigned int v39; // r8d
  __int64 v40; // rcx
  unsigned int v41; // r8d
  __int64 v42; // rcx
  unsigned int v43; // r8d
  __int64 v44; // rcx
  unsigned int v45; // r8d
  __int64 v46; // rcx
  unsigned int v47; // r8d
  __int64 v48; // rcx
  unsigned int v49; // r8d
  __int64 v50; // rcx
  unsigned int v51; // r8d
  __int64 v52; // rcx
  unsigned int v53; // r8d
  __int64 v54; // rcx
  unsigned int v55; // r8d
  __int64 v56; // rcx
  unsigned int v57; // r8d
  __int64 v58; // rcx
  unsigned int v59; // r8d
  __int64 v60; // rcx
  unsigned int v61; // r8d
  __int64 v62; // rcx
  unsigned int v63; // r8d
  __int64 v64; // rcx
  unsigned int v65; // r8d
  __int64 v66; // rcx
  unsigned int v67; // r8d
  __int64 v68; // rcx
  unsigned int v69; // r8d
  __int64 v70; // rcx
  unsigned int v71; // r8d
  __int64 v72; // rcx
  unsigned int v73; // r8d
  __int64 v74; // rcx
  unsigned int v75; // r8d
  __int64 v76; // rcx
  unsigned int v77; // r8d
  __int64 v78; // rcx
  unsigned int v79; // r8d
  __int64 v80; // rcx
  unsigned int v81; // r8d
  __int64 v82; // rcx
  unsigned int v83; // r8d
  __int64 v84; // rcx
  unsigned int v85; // r8d
  int v86; // eax
  __int64 v88; // rcx
  unsigned int v89; // r8d
  __int64 v90; // rcx
  unsigned int v91; // r8d
  __int64 v92; // rcx
  unsigned int v93; // r8d
  __int64 v94; // rcx
  unsigned int v95; // r8d
  unsigned __int16 v96; // [rsp+60h] [rbp+18h] BYREF

  if ( (int)a3[1] > 0 )
    return 0LL;
  v5 = *a3;
  if ( (unsigned int)v5 < 0x19C )
    return 0LL;
  v6 = *a1;
  if ( !(_DWORD)v6 )
    return 0LL;
  if ( v6 + 68 > v5 )
    return 0LL;
  if ( (int)v6 + 68 < (unsigned int)v6 )
    return 0LL;
  v7 = (char *)a1 + v6;
  if ( ((unsigned __int8)v7 & 1) != 0 )
    return 0LL;
  v8 = *((unsigned int *)v7 + 7);
  if ( !(_DWORD)v8 )
    return 0LL;
  if ( (v8 & 1) != 0 )
    return 0LL;
  v9 = v8 + *((unsigned __int16 *)v7 + 13);
  if ( v9 > (unsigned int)v5 )
    return 0LL;
  if ( v9 < (unsigned int)v8 )
    return 0LL;
  v10 = *((unsigned int *)v7 + 9);
  if ( (unsigned int)v10 > (unsigned int)v5 || (_DWORD)v10 && ((v10 & 1) != 0 || v10 + 8 > v5) )
    return 0LL;
  v11 = *((unsigned int *)v7 + 10);
  if ( (unsigned int)v11 > (unsigned int)v5 || (_DWORD)v11 && ((v11 & 1) != 0 || v11 + 8 > v5) )
    return 0LL;
  if ( *((_DWORD *)v7 + 13) + (unsigned int)*((unsigned __int16 *)v7 + 25) > (unsigned int)v5 )
    return 0LL;
  if ( (v7[52] & 1) != 0 )
    return 0LL;
  v12 = *((unsigned int *)v7 + 14);
  if ( (unsigned int)v12 > (unsigned int)v5 )
    return 0LL;
  if ( !(_DWORD)v12 )
    return 0LL;
  v13 = *(_DWORD *)v7;
  v14 = (__int64)a1 + v12;
  if ( (((_BYTE)a1 + (_BYTE)v12) & 1) != 0 )
    return 0LL;
  v15 = (char *)a1 + v8;
  v16 = (unsigned int)(v5 - v12) >> 1;
  if ( !*(unsigned int *)((char *)a1 + v8) )
    return 0LL;
  if ( !*((_WORD *)v15 + 4) )
    return 0LL;
  if ( *((_WORD *)v15 + 4) == 127 )
    return 0LL;
  WindowsLocaleDataByName = (_WORD *)GetWindowsLocaleDataByName(a2, 0LL, 0LL);
  if ( WindowsLocaleDataByName )
  {
    if ( WindowsLocaleDataByName[55] != *((_WORD *)v15 + 55)
      || WindowsLocaleDataByName[56] != *((_WORD *)v15 + 56)
      || WindowsLocaleDataByName[57] != *((_WORD *)v15 + 57)
      || WindowsLocaleDataByName[58] != *((_WORD *)v15 + 58) )
    {
      return 0LL;
    }
  }
  if ( (v18 = (unsigned __int16 *)CheckAndGetTheString(v14, *(_DWORD *)v15, v16, &v96), (v19 = v18) != 0LL)
    && *v18
    && (v20 = v96) != 0
    && !(unsigned int)NlsCompareLocaleNames(v18, a2, v96, 1)
    && (v21 = (unsigned __int16 *)CheckAndGetTheString(v14, *((_DWORD *)v15 + 46), v16, &v96)) != 0LL
    && (v96 != (_WORD)v20 || (unsigned int)NlsCompareLocaleNames(v19, v21, v20, 1))
    && ValidateString(v14, *((_DWORD *)v15 + 9), v16)
    && ValidateString(v22, *((_DWORD *)v15 + 10), v23)
    && ValidateString(v24, *((_DWORD *)v15 + 11), v25)
    && ValidateString(v26, *((_DWORD *)v15 + 12), v27)
    && ValidateString(v28, *((_DWORD *)v15 + 13), v29)
    && ValidateString(v30, *((_DWORD *)v15 + 14), v31)
    && ValidateString(v32, *((_DWORD *)v15 + 15), v33)
    && ValidateString(v34, *((_DWORD *)v15 + 16), v35)
    && ValidateString(v36, *((_DWORD *)v15 + 17), v37)
    && ValidateString(v38, *((_DWORD *)v15 + 18), v39)
    && ValidateString(v40, *((_DWORD *)v15 + 19), v41)
    && ValidateString(v42, *((_DWORD *)v15 + 20), v43)
    && (unsigned int)ValidateStringArray(v44, *((unsigned int *)v15 + 21))
    && (unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 22))
    && (unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 23))
    && (unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 24))
    && (unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 25))
    && (unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 26))
    && ValidateString(v14, *((_DWORD *)v15 + 31), v45)
    && ValidateString(v46, *((_DWORD *)v15 + 32), v47)
    && ValidateString(v48, *((_DWORD *)v15 + 33), v49)
    && ValidateString(v50, *((_DWORD *)v15 + 34), v51)
    && ValidateString(v52, *((_DWORD *)v15 + 35), v53)
    && ValidateString(v54, *((_DWORD *)v15 + 36), v55)
    && ValidateString(v56, *((_DWORD *)v15 + 37), v57)
    && ValidateString(v58, *((_DWORD *)v15 + 39), v59)
    && ValidateString(v60, *((_DWORD *)v15 + 40), v61)
    && ValidateString(v62, *((_DWORD *)v15 + 41), v63)
    && ValidateString(v64, *((_DWORD *)v15 + 42), v65)
    && ValidateString(v66, *((_DWORD *)v15 + 43), v67)
    && ValidateString(v68, *((_DWORD *)v15 + 44), v69)
    && ValidateString(v70, *((_DWORD *)v15 + 45), v71)
    && (unsigned int)ValidateStringArray(v72, *((unsigned int *)v15 + 47))
    && (unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 48))
    && (unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 49))
    && (unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 50))
    && (unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 51))
    && (unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 52))
    && (unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 53))
    && (unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 54))
    && ValidateString(v14, *((_DWORD *)v15 + 59), v73)
    && ValidateString(v74, *((_DWORD *)v15 + 60), v75)
    && ValidateString(v76, *((_DWORD *)v15 + 61), v77)
    && ValidateString(v78, *((_DWORD *)v15 + 62), v79)
    && ValidateString(v80, *((_DWORD *)v15 + 63), v81)
    && ValidateString(v82, *((_DWORD *)v15 + 64), v83)
    && (v13 < 6
      ? (v86 = ValidateString(v84, *((_DWORD *)v15 + 65), v85))
      : (v86 = ValidateStringArray(v84, *((unsigned int *)v15 + 80))),
        v86
     && ValidateString(v14, *((_DWORD *)v15 + 66), v16)
     && ValidateString(v88, *((_DWORD *)v15 + 67), v89)
     && ValidateString(v90, *((_DWORD *)v15 + 69), v91)
     && (unsigned int)ValidateStringArray(v92, *((unsigned int *)v15 + 70))
     && (unsigned int)ValidateStringArray(v14, *((unsigned int *)v15 + 71))
     && ValidateString(v14, *((_DWORD *)v15 + 73), v93)
     && ValidateString(v94, *((_DWORD *)v15 + 75), v95)) )
  {
    return 1LL;
  }
  else
  {
    return 0LL;
  }
}
