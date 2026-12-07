/*
 * XREFs of ?bExtendScanline@FLOODBM@@QEAAHAEAVSTACKOBJ@@0JPEAE1@Z
 * Callers:
 *     NtGdiExtFloodFill
 * Callees:
 *     ?bPushMergeScrScan@STACKOBJ@@QEAAHXZ
 *     ?bSearchAllSpans@FLOODBM@@QEAAHJJAEAJ0PEAEAEAVSTACKOBJ@@PEAVSCANLINE@@@Z
 *     Feature_3692708155__private_IsEnabledDeviceUsage
 */

__int64 __fastcall FLOODBM::bExtendScanline(
        FLOODBM *this,
        struct STACKOBJ *a2,
        struct STACKOBJ *a3,
        int a4,
        unsigned __int8 *a5,
        unsigned __int8 *a6)
{
  _DWORD *v6; // r10
  FLOODBM *v8; // r15
  struct SCANLINE *v9; // rdx
  struct SCANLINE *v10; // r12
  _DWORD *v11; // r11
  _DWORD *v12; // rcx
  unsigned int v13; // edi
  __int64 v14; // rax
  int v15; // esi
  LONG v16; // r13d
  LONG v17; // r15d
  int v18; // ebx
  struct SCANLINE *v19; // r13
  int v20; // r15d
  LONG v21; // edx
  __int64 v22; // rcx
  int v23; // ebx
  int v25; // [rsp+40h] [rbp-18h] BYREF
  int v26; // [rsp+44h] [rbp-14h]
  struct SCANLINE *v27; // [rsp+48h] [rbp-10h]
  int v29; // [rsp+A8h] [rbp+50h] BYREF
  STACKOBJ *v30; // [rsp+B0h] [rbp+58h]
  int v31; // [rsp+B8h] [rbp+60h] BYREF

  v30 = a3;
  v6 = (_DWORD *)*((_QWORD *)a3 + 2);
  v8 = this;
  v9 = (struct SCANLINE *)*((_QWORD *)a2 + 1);
  v10 = 0LL;
  v27 = v9;
  v11 = (_DWORD *)*((_QWORD *)a2 + 2);
  v6[1] = 0;
  v11[1] = 0;
  *v6 = *(_DWORD *)v9;
  *v11 = a4;
  v12 = *(_DWORD **)(*((_QWORD *)a2 + 1) + 16LL);
  if ( v12 && *v12 == a4 )
  {
    v10 = *(struct SCANLINE **)(*((_QWORD *)a2 + 1) + 16LL);
  }
  v13 = 1;
  v14 = 0LL;
  v26 = 0;
  if ( *((_DWORD *)v9 + 1) )
  {
    while ( 1 )
    {
      v15 = *((_DWORD *)v9 + 2 * v14 + 7);
      v16 = *((_DWORD *)v9 + 2 * v14 + 6);
      v31 = 0;
      v29 = 0;
      v13 = FLOODBM::bSearchAllSpans(v8, v16, v15, &v31, &v29, a6, a2, v10);
      if ( !v13 )
      {
        break;
      }
      v17 = v31;
      v18 = v29;
      if ( v31 == v29 )
      {
LABEL_31:
        v8 = this;
      }
      else
      {
        do
        {
          if ( v17 >= v16 - 1 )
          {
            break;
          }
          v25 = v16 - 1;
          v13 &= FLOODBM::bSearchAllSpans(this, v17, v16 - 1, &v31, &v25, a5, v30, v27);
          if ( !v13 )
          {
            return v13;
          }
          v16 = v31;
          if ( v31 == v25 || v31 >= v17 - 1 )
          {
            break;
          }
          v25 = v17 - 1;
          v13 &= FLOODBM::bSearchAllSpans(this, v31, v17 - 1, &v31, &v25, a6, a2, v10);
          if ( !v13 )
          {
            return v13;
          }
          v17 = v31;
        }
        while ( v31 != v25 );
        v19 = v27;
        do
        {
          while ( 1 )
          {
            v20 = v15 + 1;
            if ( !(unsigned int)Feature_3692708155__private_IsEnabledDeviceUsage() )
            {
              break;
            }
            if ( v20 <= v15 || v18 <= v20 )
            {
              goto LABEL_31;
            }
            v8 = this;
            v13 &= FLOODBM::bSearchAllSpans(this, v15 + 1, v18, &v31, &v29, a5, v30, v19);
            if ( !v13 )
            {
              return v13;
            }
            v21 = v18 + 1;
            if ( v18 + 1 > v18 )
            {
              v15 = v29;
              if ( v31 != v29 && v29 > v21 )
              {
                v13 &= FLOODBM::bSearchAllSpans(this, v21, v29, &v31, &v29, a6, a2, v10);
                if ( !v13 )
                {
                  return v13;
                }
                v18 = v29;
                if ( v31 != v29 )
                {
                  continue;
                }
              }
            }
            goto LABEL_32;
          }
          if ( v18 <= v20 )
          {
            goto LABEL_31;
          }
          v8 = this;
          v13 &= FLOODBM::bSearchAllSpans(this, v15 + 1, v18, &v31, &v29, a5, v30, v19);
          if ( !v13 )
          {
            return v13;
          }
          v15 = v29;
          if ( v31 == v29 || v29 <= v18 + 1 )
          {
            break;
          }
          v13 &= FLOODBM::bSearchAllSpans(this, v18 + 1, v29, &v31, &v29, a6, a2, v10);
          if ( !v13 )
          {
            return v13;
          }
          v18 = v29;
        }
        while ( v31 != v29 );
      }
LABEL_32:
      v9 = v27;
      v14 = (unsigned int)(v26 + 1);
      v26 = v14;
      if ( (unsigned int)v14 >= *((_DWORD *)v27 + 1) )
      {
        goto LABEL_33;
      }
    }
  }
  else
  {
LABEL_33:
    v22 = *((_QWORD *)a2 + 1);
    *((_DWORD *)a2 + 1) -= *(_DWORD *)(v22 + 8);
    *((_QWORD *)a2 + 1) = *(_QWORD *)(v22 + 16);
    v23 = STACKOBJ::bPushMergeScrScan(a2);
    v13 &= v23 & STACKOBJ::bPushMergeScrScan(v30);
  }
  return v13;
}
