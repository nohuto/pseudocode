/*
 * XREFs of ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z
 *     ?NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WLMemSize@@YAKPEBX@Z
 *     memmove_0
 *     UHHeapFree
 */

__int64 __fastcall NotifySetEnvironmentVariableUnicode(unsigned __int16 **a1, WCHAR *a2, struct _UNICODE_STRING *a3)
{
  struct _UNICODE_STRING *v3; // r12
  unsigned __int16 **v4; // r13
  __int64 v5; // r9
  unsigned __int64 v6; // r8
  __int64 v7; // rax
  int v8; // ecx
  WCHAR *v9; // rax
  bool v10; // zf
  _WORD *v11; // rbx
  PWCH Buffer; // r14
  unsigned __int16 *v13; // r15
  WCHAR *v14; // rsi
  WCHAR *v15; // r13
  USHORT v16; // di
  WCHAR *v17; // rcx
  WCHAR v18; // ax
  WCHAR *v19; // rax
  LONG v20; // eax
  PWCH v21; // rbx
  HANDLE ProcessHeap; // rax
  unsigned int v24; // eax
  __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  unsigned int v27; // edi
  HANDLE v28; // rax
  unsigned __int16 *v29; // rax
  unsigned __int16 *v30; // rsi
  __int64 v31; // rdi
  unsigned __int16 *v32; // rdi
  char *v33; // rdi
  char *v34; // rdi
  unsigned __int64 v35; // rax
  HANDLE v36; // rax
  WCHAR *v38; // rbx
  PWCH v40; // rcx
  PWCH v41; // rdx
  size_t v42; // r8
  WCHAR *v43; // rcx
  unsigned int v44; // eax
  unsigned __int64 Length; // r8
  unsigned __int64 v46; // rcx
  unsigned __int16 *v47; // rax
  unsigned __int16 *v48; // r12
  unsigned __int16 *v49; // rdi
  unsigned __int16 *v50; // rcx
  WCHAR *v51; // rdi
  WCHAR *v52; // rbx
  UNICODE_STRING String1; // [rsp+20h] [rbp-50h] BYREF
  UNICODE_STRING String2; // [rsp+30h] [rbp-40h] BYREF
  void *v55[2]; // [rsp+40h] [rbp-30h]
  unsigned __int16 *v58; // [rsp+A8h] [rbp+38h] BYREF

  String2 = 0LL;
  v3 = a3;
  v4 = a1;
  *(_OWORD *)v55 = 0LL;
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( a2[v5] );
  if ( v5 )
  {
    v6 = 0LL;
    v7 = v3 ? v3->Length : 0LL;
    if ( (unsigned __int64)(v7 + 2 * v5 + 4) < 0x10000 )
    {
      v8 = v5 - 1;
      v9 = a2;
      if ( (_DWORD)v5 != 1 )
      {
        do
        {
          v10 = v9[1] == 61;
          ++v9;
          if ( v10 )
          {
            return 87LL;
          }
        }
        while ( --v8 );
      }
      v11 = 0LL;
      Buffer = 0LL;
      v13 = *v4;
      String1.Length = 2 * v5;
      String1.Buffer = a2;
      String1.MaximumLength = 2 * v5 + 2;
      v58 = v13;
      if ( v13 )
      {
        v14 = v13;
        if ( *v13 )
        {
          v15 = (WCHAR *)v55[1];
          v16 = (USHORT)v55[0];
          while ( 1 )
          {
            v17 = v14;
            *(_DWORD *)&String2.Length = 0;
            String2.Buffer = v14;
            v18 = *v14;
            if ( *v14 )
            {
              while ( v18 != 61 || v14 == v17 )
              {
                v18 = v14[1];
                ++v14;
                if ( !v18 )
                {
                  goto LABEL_21;
                }
              }
              v19 = v14++;
              v15 = v14;
              String2.Length = 2 * (v19 - v17);
              for ( String2.MaximumLength = String2.Length + 2; *v14; ++v14 )
              {
                ;
              }
              v16 = 2 * (v14 - v15);
            }
LABEL_21:
            ++v14;
            v20 = RtlCompareUnicodeString(&String1, &String2, 1u);
            if ( !v20 )
            {
              break;
            }
            if ( v20 < 0 && !Buffer )
            {
              Buffer = String2.Buffer;
            }
            if ( !*v14 )
            {
              v4 = a1;
              if ( !Buffer )
              {
                Buffer = v14;
              }
              v6 = 0LL;
              goto LABEL_32;
            }
          }
          v38 = v14;
          while ( *v38 )
          {
            while ( *v38++ )
            {
              ;
            }
          }
          v11 = v38 + 1;
          if ( v3 )
          {
            if ( v3->Length > v16 )
            {
              v44 = WLMemSize(v13);
              if ( v44 == -1 )
              {
                return 6LL;
              }
              Length = v3->Length;
              v46 = Length + 2 * (v11 - v13) - v16;
              if ( v46 >= v44 )
              {
                v47 = (unsigned __int16 *)WLAlloc((unsigned int)v46);
                v48 = v47;
                if ( !v47 )
                {
                  return 14LL;
                }
                memmove_0(v47, v13, 2LL * (unsigned int)(v15 - v13));
                v49 = &v48[(unsigned int)(v15 - v13)];
                memmove_0(v49, a3->Buffer, a3->Length);
                v50 = &v49[(unsigned __int64)a3->Length >> 1];
                *v50 = 0;
                memmove_0(v50 + 1, v14, 2 * (unsigned int)(v11 - v14));
                v4 = a1;
                *a1 = v48;
                UHHeapFree((void **)&v58);
                v13 = v58;
                v3 = a3;
                goto LABEL_61;
              }
              v51 = &v15[Length >> 1];
              memmove_0(v51 + 1, v14, 2 * (unsigned int)(v11 - v14));
              *v51 = 0;
              v42 = v3->Length;
              v41 = v3->Buffer;
              v40 = &v51[-(v42 >> 1)];
            }
            else
            {
              memmove_0(v15, v3->Buffer, v3->Length);
              v43 = &v15[(unsigned __int64)v3->Length >> 1];
              *v43 = 0;
              v40 = v43 + 1;
              v42 = 2 * (unsigned int)(v11 - v14);
              v41 = v14;
            }
          }
          else
          {
            v40 = String2.Buffer;
            v41 = v14;
            v42 = 2 * (unsigned int)(v11 - v14);
          }
          memmove_0(v40, v41, v42);
          v4 = a1;
LABEL_61:
          v6 = 0LL;
        }
        if ( !Buffer )
        {
          Buffer = v14;
        }
        if ( !v11 )
        {
LABEL_32:
          if ( v3 )
          {
            if ( Buffer )
            {
              v21 = Buffer;
              while ( *v21 )
              {
                while ( *v21++ )
                {
                  ;
                }
              }
              v11 = v21 + 1;
              ProcessHeap = GetProcessHeap();
              v24 = HeapSize(ProcessHeap, 0, v13);
              v6 = v24;
              if ( v24 == -1 )
              {
                return 6LL;
              }
              v25 = v3->Length;
              v26 = String1.Length + v25 + 2 * (v11 - v13 + 2);
            }
            else
            {
              v25 = v3->Length;
              v26 = v25 + String1.Length + 4LL;
            }
            if ( v26 < v6 )
            {
              memmove_0(
                &Buffer[((unsigned __int64)String1.Length >> 1) + 2 + ((unsigned __int64)(unsigned __int16)v25 >> 1)],
                Buffer,
                2 * (unsigned int)(v11 - Buffer));
              memmove_0(Buffer, String1.Buffer, String1.Length);
              v52 = &Buffer[(unsigned __int64)String1.Length >> 1];
              *v52 = 61;
              memmove_0(v52 + 1, v3->Buffer, v3->Length);
              v52[((unsigned __int64)v3->Length >> 1) + 1] = 0;
            }
            else
            {
              v27 = v26;
              v28 = GetProcessHeap();
              v29 = (unsigned __int16 *)HeapAlloc(v28, 8u, v27);
              v30 = v29;
              if ( !v29 )
              {
                return 14LL;
              }
              if ( Buffer )
              {
                v31 = Buffer - v13;
                memmove_0(v29, v13, 2LL * (unsigned int)v31);
              }
              else
              {
                LODWORD(v31) = 0;
              }
              v32 = &v30[(unsigned int)v31];
              memmove_0(v32, String1.Buffer, String1.Length);
              v33 = (char *)&v32[(unsigned __int64)String1.Length >> 1];
              *(_WORD *)v33 = 61;
              v34 = v33 + 2;
              memmove_0(v34, v3->Buffer, v3->Length);
              v35 = (unsigned __int64)v3->Length >> 1;
              *(_WORD *)&v34[2 * v35] = 0;
              if ( Buffer )
              {
                memmove_0(&v34[2 * v35 + 2], Buffer, 2 * (unsigned int)(v11 - Buffer));
              }
              *v4 = v30;
              v36 = GetProcessHeap();
              HeapFree(v36, 0, v13);
            }
          }
        }
      }
      return 0LL;
    }
  }
  return 87LL;
}
