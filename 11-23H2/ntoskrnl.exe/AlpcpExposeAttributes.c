/*
 * XREFs of AlpcpExposeAttributes
 * Callers:
 *     AlpcpCompleteDispatchMessage
 *     AlpcpProcessConnectionRequest
 *     AlpcpProcessSynchronousRequest
 *     AlpcpReceiveMessage
 * Callees:
 *     AlpcpDereferenceBlobEx
 *     AlpcpExposeContextAttribute32
 *     AlpcpExposeHandleAttribute
 *     AlpcpExposeHandleAttribute32
 *     AlpcpExposeTokenAttribute
 *     AlpcpExposeViewAttribute
 *     AlpcpExposeWorkOnBehalfAttribute
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpReferenceBlob
 *     AlpcpUnlockBlob
 *     Feature_2299679034__private_IsEnabledDeviceUsage
 */

__int64 __fastcall AlpcpExposeAttributes(unsigned __int64 a1, int a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // r14
  __int64 v9; // rcx
  unsigned int *v10; // r15
  int v11; // edi
  _DWORD *v12; // rbx
  int v13; // edx
  __int64 v14; // r8
  int v15; // esi
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rbx
  int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // edx
  __int64 v28; // rdi
  ULONG_PTR v29; // rdi
  ULONG_PTR v30; // rbx
  int v31; // esi
  __int64 v32; // rcx
  int v33; // r8d
  _QWORD *v34; // rax
  __int64 v35; // rbx
  __int64 v36; // rbx
  __int64 v37; // rdi
  int v38; // eax
  __int64 v39; // rax
  bool v40; // zf
  int v41; // esi
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 result; // rax
  __int64 v51; // [rsp+20h] [rbp-58h]
  int v52; // [rsp+20h] [rbp-58h]
  unsigned int v53; // [rsp+28h] [rbp-50h] BYREF
  __int128 v54; // [rsp+30h] [rbp-48h] BYREF
  __int64 v55; // [rsp+40h] [rbp-38h]
  int v56; // [rsp+48h] [rbp-30h]
  int v57; // [rsp+88h] [rbp+10h]
  int v58; // [rsp+88h] [rbp+10h]

  v5 = a4;
  v53 = 0;
  if ( (unsigned int)Feature_2299679034__private_IsEnabledDeviceUsage() )
  {
    v10 = &v53;
  }
  else
  {
    v10 = (unsigned int *)(a5 + 4);
    *(_DWORD *)(a5 + 4) = 0;
  }
  if ( a2 >= 0 )
  {
    if ( (int)v5 < 0 && *(_QWORD *)(a3 + 136) )
    {
      *(_DWORD *)(a5 + 8) = 0;
      *(_QWORD *)(a5 + 24) = *(_QWORD *)(*(_QWORD *)(a3 + 136) + 8LL);
      *v10 |= 0x80000000;
    }
    v27 = v5 & 0x40000000;
    v58 = v5 & 0x40000000;
    if ( (v5 & 0x40000000) != 0 )
    {
      v28 = *(_QWORD *)(a3 + 144);
      v51 = a5 + ((v5 >> 63) & 0x18) + 8;
      if ( v28 )
      {
        v29 = *(_QWORD *)(v28 + 16);
        AlpcpReferenceBlob(v29);
        v30 = *(_QWORD *)(*(_QWORD *)(a3 + 144) + 16LL);
        AlpcpLockForCachedReferenceBlob(v30);
        v31 = *(_DWORD *)(v30 + 48);
        AlpcpUnlockBlob(v30);
        AlpcpDereferenceBlobEx(v29, 1);
        *(_DWORD *)(a3 + 40) |= 0x4000u;
        v32 = *(_QWORD *)(a3 + 144);
        *(_OWORD *)v51 = 0LL;
        *(_OWORD *)(v51 + 16) = 0LL;
        *(_QWORD *)(v51 + 16) = *(_QWORD *)(v32 + 40);
        *(_QWORD *)(v51 + 24) = *(_QWORD *)(v32 + 48);
        if ( (v31 & 1) != 0 )
        {
          *(_DWORD *)v51 = 0x40000;
        }
        *v10 |= 0x40000000u;
        v27 = v5 & 0x40000000;
      }
    }
    v33 = v5 & 0x20000000;
    LODWORD(v51) = v5 & 0x20000000;
    if ( (v5 & 0x20000000) != 0 )
    {
      v34 = (_QWORD *)(a3 + 64);
      v35 = ((v5 >> 63) & 0x18) + 40;
      if ( !v27 )
      {
        v35 = ((v5 >> 63) & 0x18) + 8;
      }
      v36 = a5 + v35;
      if ( *(_QWORD *)(a3 + 56) == a1 || *v34 == a1 )
      {
        v37 = *(_QWORD *)(a3 + 128);
      }
      else
      {
        v37 = *(_QWORD *)(a3 + 120);
      }
      *(_QWORD *)v36 = v37;
      if ( *(_QWORD *)(a3 + 56) == a1 || *v34 == a1 )
      {
        v38 = *(_DWORD *)(a3 + 72);
      }
      else
      {
        v38 = *(_DWORD *)(a3 + 44);
      }
      *(_DWORD *)(v36 + 16) = v38;
      if ( (*(_DWORD *)(a1 + 416) & 6) == 4 )
      {
        v39 = *(_QWORD *)(a3 + 104);
      }
      else
      {
        v39 = *(_QWORD *)(a3 + 112);
      }
      *(_QWORD *)(v36 + 8) = v39;
      *(_DWORD *)(v36 + 20) = *(_DWORD *)(a3 + 264);
      *(_DWORD *)(v36 + 24) = *(_DWORD *)(a3 + 272);
      if ( v10 )
      {
        v40 = (unsigned int)Feature_2299679034__private_IsEnabledDeviceUsage() ? v37 == 0 : *(_QWORD *)v36 == 0LL;
        v33 = v5 & 0x20000000;
        if ( !v40 )
        {
          *v10 |= 0x20000000u;
        }
      }
    }
    v41 = v5 & 0x10000000;
    if ( (v5 & 0x10000000) != 0 )
    {
      v42 = ((v5 >> 63) & 0x18) + 40;
      if ( !v58 )
      {
        v42 = ((v5 >> 63) & 0x18) + 8;
      }
      v43 = v42 + 32;
      if ( !v33 )
      {
        v43 = v42;
      }
      AlpcpExposeHandleAttribute(a1, a3, v43 + a5, v10);
    }
    if ( (v5 & 0x8000000) != 0 )
    {
      v44 = ((v5 >> 63) & 0x18) + 40;
      if ( !v58 )
      {
        v44 = ((v5 >> 63) & 0x18) + 8;
      }
      v45 = v44 + 32;
      if ( !(_DWORD)v51 )
      {
        v45 = v44;
      }
      v46 = v45 + 24;
      if ( !v41 )
      {
        v46 = v45;
      }
      AlpcpExposeTokenAttribute(a1, a3, (_QWORD *)(a5 + v46), v10, v51);
    }
    if ( (v5 & 0x2000000) != 0 )
    {
      v47 = ((v5 >> 63) & 0x18) + 40;
      if ( !v58 )
      {
        v47 = ((v5 >> 63) & 0x18) + 8;
      }
      v48 = v47 + 32;
      if ( !(_DWORD)v51 )
      {
        v48 = v47;
      }
      v49 = v48 + 24;
      if ( !v41 )
      {
        v49 = v48;
      }
      v26 = v49 + 24;
      if ( (v5 & 0x8000000) == 0 )
      {
        v26 = v49;
      }
      goto LABEL_90;
    }
  }
  else
  {
    if ( (int)v5 < 0 && *(_QWORD *)(a3 + 136) )
    {
      *(_DWORD *)(a5 + 8) = 0;
      v9 = *(unsigned int *)(*(_QWORD *)(a3 + 136) + 8LL);
      *(_DWORD *)(a5 + 16) = v9;
      *v10 |= 0x80000000;
    }
    v11 = v5 & 0x40000000;
    if ( (v5 & 0x40000000) != 0 )
    {
      v55 = 0LL;
      v56 = 0;
      v12 = (_DWORD *)(a5 + ((v5 >> 63) & 0xC) + 8);
      v54 = 0LL;
      AlpcpExposeViewAttribute(v9, a3, (__int64)&v54, v10);
      if ( (*v10 & 0x40000000) != 0 )
      {
        *v12 = v54;
        v12[1] = DWORD2(v54);
        v12[2] = v55;
        v12[3] = v56;
      }
    }
    v13 = v5 & 0x20000000;
    v57 = v5 & 0x20000000;
    if ( (v5 & 0x20000000) != 0 )
    {
      v14 = ((v5 >> 63) & 0xC) + 24;
      if ( !v11 )
      {
        v14 = ((v5 >> 63) & 0xC) + 8;
      }
      AlpcpExposeContextAttribute32(a1, a3, (_DWORD *)(a5 + v14), v10);
      v13 = v5 & 0x20000000;
    }
    v15 = v5 & 0x10000000;
    if ( (v5 & 0x10000000) != 0 )
    {
      v16 = ((v5 >> 63) & 0xC) + 24;
      if ( !v11 )
      {
        v16 = ((v5 >> 63) & 0xC) + 8;
      }
      v17 = v16 + 20;
      if ( !v13 )
      {
        v17 = v16;
      }
      AlpcpExposeHandleAttribute32(a1, a3, (_DWORD *)(a5 + v17), v10);
    }
    v18 = (v5 >> 63) & 0xC;
    v19 = v5 & 0x8000000;
    if ( (v5 & 0x8000000) != 0 )
    {
      v20 = v18 + 24;
      if ( !v11 )
      {
        v20 = v18 + 8;
      }
      v21 = v20 + 20;
      if ( !v57 )
      {
        v21 = v20;
      }
      v22 = v21 + 16;
      if ( !v15 )
      {
        v22 = v21;
      }
      LODWORD(v51) = v5 & 0x8000000;
      AlpcpExposeTokenAttribute(a1, a3, (_QWORD *)(a5 + v22), v10, v51);
      v19 = v52;
    }
    if ( (v5 & 0x2000000) != 0 )
    {
      v23 = v18 + 24;
      if ( !v11 )
      {
        v23 = v18 + 8;
      }
      v24 = v23 + 20;
      if ( !v57 )
      {
        v24 = v23;
      }
      v25 = v24 + 16;
      if ( !v15 )
      {
        v25 = v24;
      }
      v26 = v25 + 24;
      if ( !v19 )
      {
        v26 = v25;
      }
LABEL_90:
      AlpcpExposeWorkOnBehalfAttribute(a1, a3, (_QWORD *)(a5 + v26), v10);
    }
  }
  result = Feature_2299679034__private_IsEnabledDeviceUsage();
  if ( (_DWORD)result )
  {
    result = v53;
    *(_DWORD *)(a5 + 4) = v53;
  }
  return result;
}
