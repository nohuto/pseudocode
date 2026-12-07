/*
 * XREFs of ?evaluate@_tip_LockScreenWidgetMigrationTest@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall _tip_LockScreenWidgetMigrationTest::evaluate(_tip_LockScreenWidgetMigrationTest *this, const char *a2)
{
  int v3; // ecx
  __int64 v4; // rax
  int v5; // r8d
  int v6; // ebx
  int v7; // edi
  int v8; // r11d
  const char *v9; // rax
  __int64 v10; // r10
  __int64 v11; // rdx
  __int64 v12; // r10
  __int64 v13; // r9
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  bool v19; // zf
  const char *v20; // rax
  __int64 v21; // r9
  __int16 v22; // r11
  bool v23; // zf
  char v24; // r10
  __int64 v25; // r10

  v3 = *((_DWORD *)this + 5);
  if ( v3 && *((_BYTE *)this + 76) )
  {
    if ( v3 == 7
      || *((int *)this + 20) < 0
      || (v5 = *((_DWORD *)this + 10), v5 == -2)
      || (a2 = (const char *)*((unsigned int *)this + 11), (_DWORD)a2 == -2)
      || (v6 = *((_DWORD *)this + 12), v6 == -2)
      || (v7 = *((_DWORD *)this + 13), v7 == -2)
      || *((_DWORD *)this + 14) == -2
      || (v8 = *((_DWORD *)this + 15), v8 == -2) )
    {
      v9 = tip2::details::reason_string((tip2::details *)"reason::migration_exception", a2);
      v11 = *(_QWORD *)(v25 + 8);
      if ( *(_BYTE *)(v11 + 152) )
      {
        return;
      }
      *(_WORD *)(v11 + 154) = 3;
      *(_BYTE *)(v11 + 152) = 3;
      goto LABEL_63;
    }
    if ( (unsigned int)(v3 - 1) <= 4 && *((_DWORD *)this + 14) == -1 )
    {
      v9 = tip2::details::reason_string((tip2::details *)"reason::post_state_mismatch", a2);
      v11 = *(_QWORD *)(v10 + 8);
      if ( *(_BYTE *)(v11 + 152) )
      {
        return;
      }
      *(_BYTE *)(v11 + 152) = 3;
      *(_WORD *)(v11 + 154) = 2;
LABEL_63:
      *(_QWORD *)(v11 + 160) = v9;
      return;
    }
    if ( (_DWORD)a2 == -1 )
    {
      v9 = tip2::details::reason_string((tip2::details *)"reason::curation_absent_after_migration", a2);
      v11 = *(_QWORD *)(v12 + 8);
      if ( *(_BYTE *)(v11 + 152) )
      {
        return;
      }
      *(_BYTE *)(v11 + 152) = 3;
      *(_WORD *)(v11 + 154) = 1;
      goto LABEL_63;
    }
    v13 = *((_QWORD *)this + 1);
    if ( (*(_DWORD *)(v13 + 56) & 0x200) == 0 )
    {
      if ( *(_BYTE *)(v13 + 152) )
      {
        return;
      }
      *(_BYTE *)(v13 + 152) = 3;
      *(_WORD *)(v13 + 154) = 16385;
LABEL_33:
      *(_QWORD *)(v13 + 160) = 0LL;
      return;
    }
    v14 = v3 - 1;
    if ( !v14 )
    {
      if ( (_DWORD)a2 == (*((_BYTE *)this + 77) == 0) )
      {
        v20 = tip2::details::reason_string((tip2::details *)"reason::new_user_defaults_applied", a2);
        if ( *(_BYTE *)(v21 + 152) )
        {
          return;
        }
        *(_BYTE *)(v21 + 152) = 1;
        *(_WORD *)(v21 + 154) = 10;
LABEL_58:
        *(_QWORD *)(v21 + 160) = v20;
        return;
      }
      goto LABEL_56;
    }
    v15 = v14 - 1;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( !v16 )
      {
        if ( v5 || (_DWORD)a2 )
        {
          goto LABEL_56;
        }
        v19 = v6 == 0;
LABEL_47:
        if ( v19 )
        {
          v20 = tip2::details::reason_string((tip2::details *)"reason::migrated_existing_user", a2);
          if ( *(_BYTE *)(v21 + 152) )
          {
            return;
          }
          *(_BYTE *)(v21 + 152) = 1;
LABEL_54:
          *(_WORD *)(v21 + 154) = 11;
          goto LABEL_58;
        }
LABEL_56:
        v20 = tip2::details::reason_string((tip2::details *)"reason::post_state_mismatch", a2);
        if ( *(_BYTE *)(v21 + 152) )
        {
          return;
        }
        *(_BYTE *)(v21 + 152) = 3;
        *(_WORD *)(v21 + 154) = 2;
        goto LABEL_58;
      }
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          if ( v18 != 1 )
          {
LABEL_31:
            if ( *(_BYTE *)(v13 + 152) )
            {
              return;
            }
            *(_BYTE *)(v13 + 152) = 5;
            *(_WORD *)(v13 + 154) = 0;
            goto LABEL_33;
          }
          if ( v8 != -1 )
          {
            if ( (_DWORD)a2 == v8 )
            {
              goto LABEL_31;
            }
            goto LABEL_56;
          }
          if ( v7 == -1 )
          {
            goto LABEL_56;
          }
          v19 = (_DWORD)a2 == 0;
          goto LABEL_47;
        }
        if ( v5 != 1 || (_DWORD)a2 || v6 != 2 )
        {
          v20 = tip2::details::reason_string((tip2::details *)"reason::post_state_mismatch", a2);
          if ( *(_BYTE *)(v21 + 152) )
          {
            return;
          }
          *(_BYTE *)(v21 + 152) = 3;
          *(_WORD *)(v21 + 154) = v22;
          goto LABEL_58;
        }
LABEL_52:
        v20 = tip2::details::reason_string((tip2::details *)"reason::migrated_existing_user", a2);
        if ( *(_BYTE *)(v21 + 152) )
        {
          return;
        }
        *(_BYTE *)(v21 + 152) = v24;
        goto LABEL_54;
      }
      if ( v5 != 1 || (_DWORD)a2 != 1 )
      {
        goto LABEL_56;
      }
      v23 = v6 == 1;
    }
    else
    {
      v23 = v5 == 1;
    }
    if ( !v23 )
    {
      goto LABEL_56;
    }
    goto LABEL_52;
  }
  v4 = *((_QWORD *)this + 1);
  if ( !*(_BYTE *)(v4 + 152) )
  {
    *(_BYTE *)(v4 + 152) = 5;
    *(_WORD *)(v4 + 154) = 0;
    *(_QWORD *)(v4 + 160) = 0LL;
  }
}
