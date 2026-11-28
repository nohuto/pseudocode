/*
 * XREFs of ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x180130D40
 * Callers:
 *     ?Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z @ 0x180130900 (-Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z.c)
 * Callees:
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z @ 0x180130E78 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z.c)
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x18013120C (-Close@ResourceHolder@@QEAAXXZ.c)
 *     ?ValidateProviderEntry@ResourceHolder@@AEBAKPEBUProviderWrapper@@_K@Z @ 0x1801312E4 (-ValidateProviderEntry@ResourceHolder@@AEBAKPEBUProviderWrapper@@_K@Z.c)
 */

unsigned int __fastcall ResourceHolder::Open(
        const struct ProviderWrapper **this,
        const wchar_t *a2,
        const wchar_t *a3,
        const wchar_t *a4,
        const struct _GUID *a5)
{
  unsigned int result; // eax
  __int64 v7; // rdi
  const struct ProviderWrapper *v8; // rdx
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rax
  unsigned int i; // ecx
  const struct ProviderWrapper *v12; // r8
  bool v13; // zf
  __int64 v14; // r11
  __int64 v15; // r8
  unsigned int v16; // edi
  bool v17; // [rsp+20h] [rbp-28h]

  result = ResourceHolder::LoadAndValidateGlobalResource((ResourceHolder *)this, a2, a3, a4, v17);
  if ( !result )
  {
    v7 = *((unsigned int *)this + 6);
    v8 = *this;
    v9 = (unsigned __int64)*this + v7;
    if ( v9 < (unsigned __int64)*this )
      goto LABEL_10;
    v10 = (unsigned __int64)v8 + 16;
    for ( i = 0; ; ++i )
    {
      v12 = this[1];
      v13 = i == *((_DWORD *)v12 + 3);
      if ( i >= *((_DWORD *)v12 + 3) )
        break;
      if ( v10 <= (unsigned __int64)v8 )
        goto LABEL_10;
      if ( v10 >= v9 )
        goto LABEL_10;
      if ( v10 + 20 < v10 )
        goto LABEL_10;
      if ( v10 + 20 > v9 )
        goto LABEL_10;
      v14 = *(unsigned int *)(v10 + 16);
      if ( (int)v14 + 16 < (unsigned int)v14 || (int)v14 + 16 > (unsigned int)v7 )
        goto LABEL_10;
      v15 = *(_QWORD *)v10 - *(_QWORD *)&a5->Data1;
      if ( *(_QWORD *)v10 == *(_QWORD *)&a5->Data1 )
        v15 = *(_QWORD *)(v10 + 8) - *(_QWORD *)a5->Data4;
      if ( !v15 )
      {
        this[2] = (const struct ProviderWrapper *)((char *)v8 + v14);
        v13 = i == *((_DWORD *)this[1] + 3);
        break;
      }
      v10 += 20LL;
    }
    if ( v13 )
    {
LABEL_10:
      ResourceHolder::Close((ResourceHolder *)this);
      return 13;
    }
    else
    {
      v16 = ResourceHolder::ValidateProviderEntry((ResourceHolder *)this, this[2], v9);
      if ( v16 )
        ResourceHolder::Close((ResourceHolder *)this);
      return v16;
    }
  }
  return result;
}
