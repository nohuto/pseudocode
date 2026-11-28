/*
 * XREFs of ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x1800A3064
 * Callers:
 *     ?Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z @ 0x1800A2BF4 (-Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z.c)
 * Callees:
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z @ 0x1800A318C (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z.c)
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x1800A3520 (-Close@ResourceHolder@@QEAAXXZ.c)
 *     ?ValidateProviderEntry@ResourceHolder@@AEBAKPEBUProviderWrapper@@_K@Z @ 0x1800A3604 (-ValidateProviderEntry@ResourceHolder@@AEBAKPEBUProviderWrapper@@_K@Z.c)
 */

unsigned int __fastcall ResourceHolder::Open(
        const struct ProviderWrapper **this,
        const wchar_t *a2,
        const wchar_t *a3,
        const wchar_t *a4,
        const struct _GUID *a5)
{
  unsigned int result; // eax
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rax
  unsigned int i; // ecx
  const struct ProviderWrapper *v10; // r11
  bool v11; // zf
  __int64 v12; // r10
  __int64 v13; // rdx
  unsigned int v14; // edi
  bool v15; // [rsp+20h] [rbp-28h]

  result = ResourceHolder::LoadAndValidateGlobalResource((ResourceHolder *)this, a2, a3, a4, v15);
  if ( !result )
  {
    v7 = (unsigned __int64)*this + *((unsigned int *)this + 6);
    if ( v7 < (unsigned __int64)*this )
      goto LABEL_10;
    v8 = (unsigned __int64)*this + 16;
    for ( i = 0; ; ++i )
    {
      v10 = this[1];
      v11 = i == *((_DWORD *)v10 + 3);
      if ( i >= *((_DWORD *)v10 + 3) )
        break;
      if ( v8 <= (unsigned __int64)*this )
        goto LABEL_10;
      if ( v8 >= v7 )
        goto LABEL_10;
      if ( v8 + 20 < v8 )
        goto LABEL_10;
      if ( v8 + 20 > v7 )
        goto LABEL_10;
      v12 = *(unsigned int *)(v8 + 16);
      if ( (int)v12 + 16 < (unsigned int)v12 || (unsigned int)(v12 + 16) > *((_DWORD *)this + 6) )
        goto LABEL_10;
      v13 = *(_QWORD *)v8 - *(_QWORD *)&a5->Data1;
      if ( *(_QWORD *)v8 == *(_QWORD *)&a5->Data1 )
        v13 = *(_QWORD *)(v8 + 8) - *(_QWORD *)a5->Data4;
      if ( !v13 )
      {
        this[2] = (const struct ProviderWrapper *)((char *)*this + v12);
        v11 = i == *((_DWORD *)v10 + 3);
        break;
      }
      v8 += 20LL;
    }
    if ( v11 )
    {
LABEL_10:
      ResourceHolder::Close((ResourceHolder *)this);
      return 13;
    }
    else
    {
      v14 = ResourceHolder::ValidateProviderEntry((ResourceHolder *)this, this[2], v7);
      if ( v14 )
        ResourceHolder::Close((ResourceHolder *)this);
      return v14;
    }
  }
  return result;
}
