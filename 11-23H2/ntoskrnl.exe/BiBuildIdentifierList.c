/*
 * XREFs of BiBuildIdentifierList
 * Callers:
 *     BiBindEfiNamespaceObjects
 *     BiExportStoreAlterationsToEfi
 * Callees:
 *     __security_check_cookie
 *     BcdCloseObject
 *     BcdGetElementDataWithFlags
 *     BcdOpenObject
 *     BiCloseKey
 *     BiEnumerateBootEntries
 *     BiEnumerateSubKeys
 *     BiFreeIdentifierList
 *     BiGetObjectDescription
 *     BiGetObjectReferenceFromEfiEntry
 *     BiGetSavedBootEntry
 *     BiLogMessage
 *     BiLookupObjectByBootEntry
 *     BiLookupObjectByIdentifierAndBootEntry
 *     BiOpenKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 */

__int64 __fastcall BiBuildIdentifierList(__int64 BcdStoreHandle, __int64 a2, __int64 **a3)
{
  HANDLE v4; // r14
  PCWSTR *v5; // rsi
  int v6; // ebx
  ULONG v7; // r12d
  ULONG v8; // r15d
  PCWSTR *v9; // r13
  HANDLE v10; // r14
  int v11; // esi
  _OWORD *Pool2; // rax
  BCD_FLAGS v13; // r8d
  _OWORD *v14; // rbx
  int v15; // eax
  __int64 ***v16; // rax
  PVOID v17; // rcx
  int v18; // eax
  _BYTE *v19; // r15
  unsigned __int64 v20; // r12
  char *v21; // rsi
  int v22; // r14d
  _QWORD *v23; // rax
  __int64 *v24; // rbx
  __int64 **v25; // rax
  _DWORD *v26; // rax
  _DWORD *v27; // r13
  __int64 v28; // rax
  __int64 **v29; // rsi
  __int64 ***v30; // rbx
  _OWORD *v31; // rcx
  _QWORD *v32; // rdx
  PVOID *v33; // rax
  __int64 **v34; // rcx
  __int64 ****v35; // rax
  __int64 ***v36; // rax
  _QWORD *v37; // rax
  __int64 *v38; // rcx
  __int64 ***v39; // rax
  __int64 *v40; // rcx
  __int64 ***v41; // rax
  __int64 *v42; // rdx
  __int64 ***v43; // rax
  __int64 v45; // rax
  _QWORD *v46; // rcx
  __int64 ***v47; // rax
  __int16 Buffer[2]; // [rsp+30h] [rbp-89h] BYREF
  ULONG BufferSize; // [rsp+34h] [rbp-85h] BYREF
  _QWORD *v50; // [rsp+38h] [rbp-81h] BYREF
  __int64 **v51; // [rsp+40h] [rbp-79h] BYREF
  __int64 *v52; // [rsp+48h] [rbp-71h]
  PCWSTR *v53; // [rsp+50h] [rbp-69h] BYREF
  __int64 **v54; // [rsp+58h] [rbp-61h] BYREF
  __int64 ***v55; // [rsp+60h] [rbp-59h]
  _QWORD *v56; // [rsp+68h] [rbp-51h] BYREF
  _QWORD ***v57; // [rsp+70h] [rbp-49h]
  ULONG v58; // [rsp+78h] [rbp-41h] BYREF
  void *v59; // [rsp+80h] [rbp-39h] BYREF
  HANDLE BcdObjectHandle; // [rsp+88h] [rbp-31h] BYREF
  __int64 v61; // [rsp+90h] [rbp-29h] BYREF
  PVOID P; // [rsp+98h] [rbp-21h] BYREF
  PVOID v63; // [rsp+A0h] [rbp-19h] BYREF
  PVOID v64; // [rsp+A8h] [rbp-11h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-9h] BYREF
  GUID Guid; // [rsp+C0h] [rbp+7h] BYREF

  a3[1] = (__int64 *)a3;
  *a3 = (__int64 *)a3;
  v50 = (_QWORD *)BcdStoreHandle;
  v57 = (_QWORD ***)&v56;
  P = 0LL;
  v56 = &v56;
  v58 = 0;
  v55 = &v54;
  v61 = 0LL;
  v54 = (__int64 **)&v54;
  v64 = 0LL;
  v52 = (__int64 *)&v51;
  v4 = (HANDLE)BcdStoreHandle;
  BcdObjectHandle = 0LL;
  v51 = (__int64 **)&v51;
  v5 = 0LL;
  Guid = 0LL;
  Buffer[0] = 0;
  BufferSize = 0;
  DestinationString = 0LL;
  v63 = 0LL;
  v59 = 0LL;
  v53 = 0LL;
  v6 = BiOpenKey(BcdStoreHandle, L"Objects", 0x20019u, &v59);
  if ( v6 >= 0 )
  {
    v6 = BiEnumerateSubKeys(v59, &v53, &BufferSize);
    if ( v6 < 0 )
    {
      goto LABEL_52;
    }
    v7 = BufferSize;
    v8 = 0;
    if ( BufferSize )
    {
      v9 = v53;
      do
      {
        RtlInitUnicodeString(&DestinationString, v9[v8]);
        if ( RtlGUIDFromString(&DestinationString, &Guid) >= 0 && BcdOpenObject(v4, &Guid, &BcdObjectHandle) >= 0 )
        {
          v10 = BcdObjectHandle;
          if ( (int)BiGetObjectDescription((__int64)BcdObjectHandle, &v61) >= 0
            && (HIDWORD(v61) & 0xF0000000) == 0x10000000
            && (HIDWORD(v61) & 0xF00000) == 0x100000 )
          {
            v11 = HIDWORD(v61) & 0xFFFFF;
            if ( (HIDWORD(v61) & 0xFFFFF) != 1 )
            {
              Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x38uLL, 'KDCB');
              v14 = Pool2;
              if ( !Pool2 )
              {
                BcdCloseObject(v10);
                v6 = -1073741670;
                goto LABEL_52;
              }
              *Pool2 = 0LL;
              Pool2[1] = 0LL;
              Pool2[2] = 0LL;
              *((_QWORD *)Pool2 + 6) = 0LL;
              Pool2[1] = Guid;
              v15 = *((_DWORD *)Pool2 + 12) | 4;
              *((_DWORD *)v14 + 12) = v15;
              if ( v11 == 0xFFFFF )
              {
                *((_DWORD *)v14 + 12) = v15 | 8;
                v16 = v55;
                if ( *v55 != (__int64 **)&v54 )
                {
                  goto LABEL_68;
                }
                *((_QWORD *)v14 + 1) = v55;
                *(_QWORD *)v14 = &v54;
                *v16 = (__int64 **)v14;
                v55 = (__int64 ***)v14;
              }
              else
              {
                v37 = v57;
                if ( *v57 != &v56 )
                {
LABEL_68:
                  __fastfail(3u);
                }
                *((_QWORD *)v14 + 1) = v57;
                *(_QWORD *)v14 = &v56;
                *v37 = v14;
                v57 = (_QWORD ***)v14;
              }
              BufferSize = 2;
              if ( BcdGetElementDataWithFlags(v10, 0x16000082u, v13, Buffer, &BufferSize) >= 0 && LOBYTE(Buffer[0]) )
              {
                *((_DWORD *)v14 + 12) |= 0x10u;
              }
              if ( (int)BiGetSavedBootEntry((__int64)v10, &P) >= 0 )
              {
                v17 = P;
                *((_DWORD *)v14 + 8) = *((_DWORD *)P + 2);
                *((_DWORD *)v14 + 12) |= 2u;
                ExFreePoolWithTag(v17, 'KDCB');
              }
            }
          }
          BcdCloseObject(v10);
          v4 = v50;
        }
        ++v8;
      }
      while ( v8 < v7 );
    }
    v18 = BiEnumerateBootEntries(&v63, &v58);
    v19 = v63;
    v6 = v18;
    if ( v18 >= 0 )
    {
      v20 = v58;
      v21 = (char *)v63;
      v50 = 0LL;
      if ( v58 )
      {
        while ( 1 )
        {
          if ( (int)BiGetObjectReferenceFromEfiEntry((__int64)(v21 + 4), &Guid) >= 0 )
          {
            v22 = 32;
            if ( (int)BiLookupObjectByIdentifierAndBootEntry(&v56, &Guid, *((_DWORD *)v21 + 3), &v50) >= 0 )
            {
              v24 = v50;
              v45 = *v50;
              if ( *(_QWORD **)(*v50 + 8LL) != v50 )
              {
                goto LABEL_68;
              }
              v46 = (_QWORD *)v50[1];
              if ( (_QWORD *)*v46 != v50 )
              {
                goto LABEL_68;
              }
              *v46 = v45;
              *(_QWORD *)(v45 + 8) = v46;
              v47 = (__int64 ***)a3[1];
              if ( *v47 != a3 )
              {
                goto LABEL_68;
              }
              *v24 = (__int64)a3;
              v24[1] = (__int64)v47;
              *v47 = (__int64 **)v24;
              a3[1] = v24;
              goto LABEL_27;
            }
          }
          else
          {
            v22 = 0;
          }
          v23 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x38uLL, 'KDCB');
          v50 = v23;
          v24 = v23;
          if ( !v23 )
          {
            goto LABEL_67;
          }
          *(_OWORD *)v23 = 0LL;
          *((_OWORD *)v23 + 1) = 0LL;
          *((_OWORD *)v23 + 2) = 0LL;
          v23[6] = 0LL;
          *((_DWORD *)v23 + 12) |= 8u;
          v25 = (__int64 **)v52;
          if ( (__int64 ***)*v52 != &v51 )
          {
            goto LABEL_68;
          }
          v24[1] = (__int64)v52;
          *v24 = (__int64)&v51;
          *v25 = v24;
          v52 = v24;
LABEL_27:
          v26 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, *((unsigned int *)v21 + 2), 'KDCB');
          v27 = v26;
          if ( !v26 )
          {
LABEL_67:
            v6 = -1073741670;
            goto LABEL_50;
          }
          memmove(v26, v21 + 4, *((unsigned int *)v21 + 2));
          v24[5] = (__int64)v27;
          *((_DWORD *)v24 + 8) = v27[2];
          *((_DWORD *)v24 + 12) = v22 | v24[6] & 0xFFFFFFDE | 1;
          v28 = *(unsigned int *)v21;
          if ( (_DWORD)v28 )
          {
            v21 += v28;
            if ( v21 - v19 < v20 )
            {
              continue;
            }
          }
          break;
        }
      }
      v29 = v51;
      while ( v29 != (__int64 **)&v51 )
      {
        v30 = (__int64 ***)v29;
        v29 = (__int64 **)*v29;
        if ( (int)BiLookupObjectByBootEntry((__int64 **)&v54, *((_DWORD *)v30 + 8), &v64) >= 0 )
        {
          v31 = v64;
          v32 = *(_QWORD **)v64;
          if ( *(PVOID *)(*(_QWORD *)v64 + 8LL) != v64 )
          {
            goto LABEL_68;
          }
          v33 = (PVOID *)*((_QWORD *)v64 + 1);
          if ( *v33 != v64 )
          {
            goto LABEL_68;
          }
          *v33 = v32;
          v32[1] = v33;
          *((_OWORD *)v30 + 1) = v31[1];
          *((_DWORD *)v30 + 12) ^= (*((_DWORD *)v30 + 12) ^ *((_DWORD *)v31 + 12)) & 2;
          ExFreePoolWithTag(v31, 'KDCB');
          *((_DWORD *)v30 + 12) |= 4u;
          v34 = *v30;
          if ( (*v30)[1] != (__int64 *)v30 )
          {
            goto LABEL_68;
          }
          v35 = (__int64 ****)v30[1];
          if ( *v35 != v30 )
          {
            goto LABEL_68;
          }
          *v35 = (__int64 ***)v34;
          v34[1] = (__int64 *)v35;
          v36 = (__int64 ***)a3[1];
          if ( *v36 != a3 )
          {
            goto LABEL_68;
          }
          *v30 = a3;
          v30[1] = (__int64 **)v36;
          *v36 = (__int64 **)v30;
          a3[1] = (__int64 *)v30;
        }
      }
      if ( v56 != &v56 )
      {
        v38 = a3[1];
        *v38 = (__int64)v56;
        v39 = v57;
        a3[1] = (__int64 *)v57;
        *v39 = a3;
        v56[1] = v38;
      }
      if ( v54 != (__int64 **)&v54 )
      {
        v40 = a3[1];
        *v40 = (__int64)v54;
        v41 = v55;
        a3[1] = (__int64 *)v55;
        *v41 = a3;
        v54[1] = v40;
      }
      if ( v51 != (__int64 **)&v51 )
      {
        v42 = a3[1];
        *v42 = (__int64)v51;
        v43 = (__int64 ***)v52;
        a3[1] = v52;
        *v43 = a3;
        v51[1] = v42;
      }
      v6 = 0;
    }
LABEL_50:
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 'KDCB');
    }
LABEL_52:
    v5 = v53;
  }
  if ( v59 )
  {
    BiCloseKey(v59);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'KDCB');
  }
  if ( v6 < 0 )
  {
    BiFreeIdentifierList(&v51);
    BiFreeIdentifierList(&v54);
    BiFreeIdentifierList(&v56);
    BiFreeIdentifierList(a3);
    BiLogMessage(4LL, (__int64)L"BiBuildIdentifierList failed %x", (unsigned int)v6);
  }
  return (unsigned int)v6;
}
