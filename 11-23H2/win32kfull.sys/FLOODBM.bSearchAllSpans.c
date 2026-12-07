/*
 * XREFs of ?bSearchAllSpans@FLOODBM@@QEAAHJJAEAJ0PEAEAEAVSTACKOBJ@@PEAVSCANLINE@@@Z
 * Callers:
 *     ?bExtendScanline@FLOODBM@@QEAAHAEAVSTACKOBJ@@0JPEAE1@Z
 * Callees:
 *     ?bExpandScanline@STACKOBJ@@QEAAHKK@Z
 *     ?iColorGet@FLOODBM@@QEAAKJ@Z
 *     ?vFindExtent@FLOODBM@@QEAAXJAEAJ0@Z
 *     Feature_3692708155__private_IsEnabledDeviceUsage
 *     LongAdd
 */

__int64 __fastcall FLOODBM::bSearchAllSpans(
        FLOODBM *this,
        LONG a2,
        int a3,
        int *a4,
        int *a5,
        unsigned __int8 *a6,
        struct STACKOBJ *a7,
        struct SCANLINE *a8)
{
  unsigned int v8; // edi
  int v10; // ebx
  unsigned int *v12; // rsi
  __int64 v13; // r13
  unsigned int v14; // r12d
  struct SCANLINE *v15; // r15
  int v16; // eax
  int v17; // r10d
  STACKOBJ *v18; // r11
  int v19; // eax
  int v20; // r10d
  bool v21; // zf
  unsigned int v22; // edx
  unsigned int v23; // ecx
  int *v24; // rax
  unsigned int v25; // edx
  unsigned int v26; // ecx
  int *v27; // rax
  __int64 v28; // rax
  unsigned int v29; // r8d
  int v30; // ecx
  unsigned int v31; // r8d
  int *v32; // rax
  unsigned int v34; // edx
  unsigned int v35; // r9d
  signed int v36; // r11d
  signed int v37; // ecx
  __int64 v38; // rax
  __int64 v39; // rcx
  LONG v40; // [rsp+68h] [rbp+10h] BYREF
  int *v41; // [rsp+78h] [rbp+20h]

  v41 = a4;
  v8 = 0;
  v40 = a2;
  v10 = a2;
  v12 = (unsigned int *)*((_QWORD *)a7 + 2);
  v13 = v12[1];
  *((_QWORD *)this + 3) = a6;
  v14 = 8 * v13 + 24;
  if ( a2 < a3 )
  {
    v15 = a8;
    while ( 1 )
    {
      v16 = FLOODBM::iColorGet(this, v10);
      if ( *((_DWORD *)this + 8) )
      {
        if ( v16 != v17 )
        {
          do
          {
            if ( ++v10 >= a3 )
            {
              break;
            }
            v19 = FLOODBM::iColorGet(this, v10);
          }
          while ( v19 != v20 );
          v40 = v10;
        }
      }
      else
      {
        while ( v16 == v17 )
        {
          v40 = ++v10;
          v21 = v10 == a3;
          if ( v10 >= a3 )
          {
            goto LABEL_9;
          }
          v16 = FLOODBM::iColorGet(this, v10);
        }
      }
      v21 = v10 == a3;
LABEL_9:
      if ( v21 )
      {
LABEL_36:
        a4 = v41;
        break;
      }
      if ( v15 )
      {
        v22 = *((_DWORD *)v15 + 1);
        v23 = 0;
        if ( v22 )
        {
          v24 = (int *)((char *)v15 + 28);
          while ( v10 >= *(v24 - 1) )
          {
            if ( v10 < *v24 )
            {
              v10 = *((_DWORD *)v15 + 2 * v23 + 7);
              goto LABEL_34;
            }
            ++v23;
            v24 += 2;
            if ( v23 >= v22 )
            {
              break;
            }
          }
        }
      }
      v25 = v12[1];
      v26 = 0;
      if ( v25 )
      {
        v27 = (int *)(v12 + 7);
        while ( v10 < *(v27 - 1) || v10 >= *v27 )
        {
          ++v26;
          v27 += 2;
          if ( v26 >= v25 )
          {
            goto LABEL_21;
          }
        }
        v10 = v12[2 * v26 + 7];
      }
      else
      {
LABEL_21:
        v14 += 8;
        if ( v14 > v12[2] )
        {
          if ( !(unsigned int)STACKOBJ::bExpandScanline(v18, v14, 0) )
          {
            return 0LL;
          }
          v12 = (unsigned int *)*((_QWORD *)a7 + 2);
        }
        FLOODBM::vFindExtent(this, v10, (int *)&v12[2 * v12[1] + 6], (int *)&v12[2 * v12[1] + 7]);
        v21 = (unsigned int)Feature_3692708155__private_IsEnabledDeviceUsage() == 0;
        v28 = v12[1];
        v29 = v28 + 1;
        if ( !v21 )
        {
          v30 = v12[2 * v28 + 7];
          v12[1] = v29;
          if ( LongAdd(v30, 1, &v40) < 0 )
          {
            goto LABEL_36;
          }
          v10 = v40;
          goto LABEL_35;
        }
        v10 = v12[2 * v28 + 7] + 1;
        v12[1] = v29;
      }
LABEL_34:
      v40 = v10;
LABEL_35:
      if ( v10 >= a3 )
      {
        goto LABEL_36;
      }
    }
  }
  v31 = v12[1];
  v32 = a5;
  if ( (_DWORD)v13 == v31 )
  {
    *a5 = 0;
    *a4 = 0;
  }
  else
  {
    *a4 = v12[2 * v13 + 6];
    *v32 = v12[2 * v31 + 5];
    if ( v31 != 1 )
    {
      do
      {
        v34 = v8;
        v35 = v8;
        v36 = v12[2 * v8 + 6];
        if ( v8 < v31 )
        {
          do
          {
            v37 = v12[2 * v35 + 6];
            v38 = v35;
            if ( v37 >= v36 )
            {
              v38 = v34;
            }
            ++v35;
            v34 = v38;
            if ( v37 >= v36 )
            {
              v37 = v36;
            }
            v36 = v37;
          }
          while ( v35 < v31 );
          if ( v8 != (_DWORD)v38 )
          {
            v39 = *(_QWORD *)&v12[2 * v8 + 6];
            *(_QWORD *)&v12[2 * v8 + 6] = *(_QWORD *)&v12[2 * v38 + 6];
            *(_QWORD *)&v12[2 * (unsigned int)v38 + 6] = v39;
          }
        }
        v31 = v12[1];
        ++v8;
      }
      while ( v8 < v31 - 1 );
    }
  }
  return 1LL;
}
