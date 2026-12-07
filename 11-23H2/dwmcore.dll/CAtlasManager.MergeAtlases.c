/*
 * XREFs of ?MergeAtlases@CAtlasManager@@AEAAXPEA_N@Z
 * Callers:
 *     ?CompactAtlases@CAtlasManager@@QEAAXXZ
 * Callees:
 *     ??1CAtlasTexture@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?CopyFrom@CAtlasTexture@@QEAAXPEBV1@PEAI@Z
 *     ?erase@?$vector@V?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@V?$allocator@V?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@@std@@@std@@@2@@Z
 *     ?PurgeAndNotify@CAtlasTexture@@QEAAXXZ
 */

void __fastcall CAtlasManager::MergeAtlases(CAtlasTexture ***this, bool *a2)
{
  CAtlasTexture **v2; // r8
  bool v5; // bp
  unsigned int v6; // r10d
  __int64 i; // rax
  unsigned int v8; // r9d
  CAtlasTexture *v9; // rbx
  int v10; // ecx
  CAtlasTexture **v11; // rdi
  int v12; // r14d
  CAtlasTexture **v13; // rsi
  CAtlasTexture **v14; // [rsp+40h] [rbp+8h] BYREF

  v2 = *this;
  v5 = 0;
  v6 = *((_DWORD *)**this + 6);
  for ( i = (__int64)(*this + 1); (CAtlasTexture **)i != this[1]; i += 8LL )
  {
    v8 = *(_DWORD *)(*(_QWORD *)i + 24LL);
    if ( v8 < v6 )
    {
      v6 = *(_DWORD *)(*(_QWORD *)i + 24LL);
      v2 = (CAtlasTexture **)i;
    }
    else if ( v8 == v6 && v8 - *(_DWORD *)(*(_QWORD *)i + 28LL) < *((_DWORD *)*v2 + 6) - *((_DWORD *)*v2 + 7) )
    {
      v2 = (CAtlasTexture **)i;
    }
  }
  v9 = *v2;
  *v2 = 0LL;
  std::vector<std::unique_ptr<CAtlasTexture>>::erase((__int64)this, &v14, v2);
  v10 = *((_DWORD *)v9 + 6);
  if ( v10 != *((_DWORD *)v9 + 7) )
  {
    v11 = *this;
    v12 = v10 + 1;
    v13 = this[1];
    LODWORD(v14) = 1;
    if ( v11 != v13 )
    {
      v5 = 1;
      do
      {
        CAtlasTexture::CopyFrom(*v11, v9, (unsigned int *)&v14);
        if ( (_DWORD)v14 == v12 )
        {
          break;
        }
        ++v11;
      }
      while ( v11 != v13 );
    }
    CAtlasTexture::PurgeAndNotify(v9);
  }
  *a2 = v5;
  CAtlasTexture::~CAtlasTexture(v9);
  operator delete(v9);
}
